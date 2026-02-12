//
// Created by zliqiang on 2024/11/3.
//
#include "common_inc.h"


void Main(void){
    unsigned char t=0;
    unsigned char sen_date[3] = "11";
    unsigned int pwm1=0,pwm2=0,pwm3=0;
    unsigned char pwm1_flag=0,pwm2_flag=0,pwm3_flag=0;
    unsigned char pwm1_add_flag=0,pwm2_add_flag=0,pwm3_add_flag=0;
    HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_1);
    HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_2);
    HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_3);
//    HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_1);
//    HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_2);
//    HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_3);

    HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_4);
//    HAL_TIM_Base_Start_IT(&htim1);
    pwm1_add_flag =1;
    pwm2_add_flag =2;
    pwm3_add_flag =2;
    HAL_GPIO_WritePin(DRV_EN_GPIO_Port,DRV_EN_Pin,GPIO_PIN_SET);
    while(true){
//        __HAL_TIM_SET_AUTORELOAD(&htim1,1500);
        __HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_1,pwm1);
        __HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_2,pwm2);
        __HAL_TIM_SET_COMPARE(&htim1,TIM_CHANNEL_3,pwm3);

//        HAL_GPIO_WritePin(LED_GPIO_Port,LED_Pin,GPIO_PIN_SET);


        if(pwm1_add_flag == 1){
            pwm1++;
        }
        else if(pwm1_add_flag==0){
            pwm1--;
        }
        else if(pwm1_add_flag==2){
            pwm1=0;
        }

        if(pwm2_add_flag == 1){
            pwm2++;
        }
        else if(pwm2_add_flag==0){
            pwm2--;
        }
        else if(pwm2_add_flag==2){
            pwm2=0;
        }

        if(pwm3_add_flag == 1){
            pwm3++;
        }
        else if(pwm3_add_flag==0){
            pwm3--;
        }
        else if(pwm3_add_flag==2){
            pwm3=0;
        }

        if(pwm1>=3000 ){
            pwm1_add_flag = 0;
            pwm2_add_flag = 1;
            pwm3_add_flag = 2;
        }
        if(pwm2>=3000 ){
            pwm1_add_flag = 2;
            pwm2_add_flag = 0;
            pwm3_add_flag = 1;
        }
        if(pwm3>=3000 ){
            pwm1_add_flag = 1;
            pwm2_add_flag = 2;
            pwm3_add_flag = 0;
        }

//        HAL_UART_Transmit(&huart1,sen_date,1,0xff);
//        HAL_Delay(500);
//        HAL_GPIO_WritePin(LED_GPIO_Port,LED_Pin,GPIO_PIN_RESET);
//        HAL_Delay(500);
//        HAL_Delay(1);


    }
}