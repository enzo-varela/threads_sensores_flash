//Id
osThreadId_t thread_id_uart_gps;
osThreadId_t thread_id_uart_lora;
osThreadId_t thread_id_i2c_bmp1;
osThreadId_t thread_id_i2c_bmp2;
osThreadId_t thread_id_i2c_mpu1;
osThreadId_t thread_id_i2c_mpu2;
osThreadId_t thread_id_spi_flash;

//flags de Queue
uint32_t flags_lora_queue;
uint32_t flags_gps_queue;
uint32_t flags_bmp1_queue;
uint32_t flags_bmp2_queue;
uint32_t flags_mpu1_queue;
uint32_t flags_mpu2_queue;
uint32_t flags_spi_flash_queue;

//id event flags de Queue
osEventFlagsId_t event_flags_message_queue_id_uart_lora;
osEventFlagsId_t event_flags_message_queue_id_uart_gps;
osEventFlagsId_t event_flags_message_queue_id_i2c_bmp1;
osEventFlagsId_t event_flags_message_queue_id_i2c_bmp2;
osEventFlagsId_t event_flags_message_queue_id_i2c_mpu1;
osEventFlagsId_t event_flags_message_queue_id_i2c_mpu2;
osEventFlagsId_t event_flags_message_queue_id_spi_flash;

//attr das event flags de message queue
const osEventFlagsAttr_t Event_Flags_Message_Queue_UART_LORA_attr = {
    .name = "Event_Flags_Message_Queue_UART_LORA",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_UART_GPS_attr = {
    .name = "Event_Flags_Message_Queue_UART_GPS",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_I2C_BMP1_attr = {
    .name = "Event_Flags_Message_Queue_I2C_BMP1",
    .attr_bits = CHECAR ATRIBUTOS,  
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_I2C_BMP2_attr = {
    .name = "Event_Flags_Message_Queue_I2C_BMP2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_I2C_MPU1_attr = {
    .name = "Event_Flags_Message_Queue_I2C_MPU1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_I2C_MPU2_attr = {
    .name = "Event_Flags_Message_Queue_I2C_MPU2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
};
const osEventFlagsAttr_t Event_Flags_Message_Queue_SPI_Flash_attr = {
    .name = "Event_Flags_Message_Queue_SPI_Flash",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,  
};


//attr das messages queue
const osMessageQueueAttr_t Message_Queue_UART_LORA_attr = {
    .name = "Message_Queue_UART_LORA",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U   
};
const osMessageQueueAttr_t Message_Queue_UART_GPS_attr = {
    .name = "Message_Queue_UART_GPS",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_BMP1_attr = {
    .name = "Message_Queue_I2C_BMP1",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_BMP2_attr = {
    .name = "Message_Queue_I2C_BMP2",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_MPU1_attr = {
    .name = "Message_Queue_I2C_MPU1",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_MPU2_attr = {
    .name = "Message_Queue_I2C_MPU2",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_SPI_Flash_attr = {
    .name = "Message_Queue_SPI_Flash",
    .attr_bits = 0U,
    .cb_mem = NULL,
    .cb_size = 0U,  
    .mq_mem = NULL,
    .mq_size = 0U
};

//flags de barramento
uint32_t flags_i2c_bmp1;
uint32_t flags_i2c_bmp2;
uint32_t flags_i2c_mpu1;
uint32_t flags_i2c_mpu2;
uint32_t flags_uart_lora;
uint32_t flags_uart_gps;
uint32_t flags_spi_flash;

//id event flags de barramento
osEventFlagsId_t event_flags_id_i2c_bmp1;
osEventFlagsId_t event_flags_id_i2c_bmp2;
osEventFlagsId_t event_flags_id_i2c_mpu1;
osEventFlagsId_t event_flags_id_i2c_mpu2;
osEventFlagsId_t event_flags_id_uart_lora;
osEventFlagsId_t event_flags_id_uart_gps;
osEventFlagsId_t event_flags_id_spi_flash;

//attr dos eventos flags de barramento
const osEventFlagsAttr_t Event_Flags_I2C_BMP1_attr = {
    .name = "Event_Flags_I2C_BMP1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U
};
const osEventFlagsAttr_t Event_Flags_I2C_BMP2_attr = {
    .name = "Event_Flags_I2C_BMP2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U
};
const osEventFlagsAttr_t Event_Flags_I2C_MPU1_attr = {
    .name = "Event_Flags_I2C_MPU1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U   
};
const osEventFlagsAttr_t Event_Flags_I2C_MPU2_attr = {
    .name = "Event_Flags_I2C_MPU2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U
};
const osEventFlagsAttr_t Event_Flags_UART_LORA_attr = {
    .name = "Event_Flags_UART_LORA",
    .attr_bits = CHECAR ATRIBUTOS,  
    .cb_mem = NULL,
    .cb_size = 0U
};
const osEventFlagsAttr_t Event_Flags_UART_GPS_attr = {
    .name = "Event_Flags_UART_GPS",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U
};
const osEventFlagsAttr_t Event_Flags_SPI_Flash_attr = {
    .name = "Event_Flags_SPI_Flash",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U
};

/attr das threads

const osThreadAttr_t Thread_I2C_BMP1_attr = {
    .name = "Thread_I2C_BMP1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_I2C_BMP2_attr = {
    .name = "Thread_I2C_BMP2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_I2C_MPU1_attr = {
    .name = "Thread_I2C_MPU1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_I2C_MPU2_attr = {
    .name = "Thread_I2C_MPU2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,  
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_SPI_Flash_attr = {
    .name = "Thread_SPI_Flash",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_UART_LORA_attr = {
    .name = "Thread_UART_LORA",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
const osThreadAttr_t Thread_UART_GPS_attr = {
    .name = "Thread_UART_GPS",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .stack_mem = NULL,
    .stack_size = 0U,
    .priority = osPriorityNormal,
};
//messages queue
osMessageQueueId_t message_queue_id_uart_lora;
osMessageQueueId_t message_queue_id_uart_gps;
osMessageQueueId_t message_queue_id_i2c_bmp1;
osMessageQueueId_t message_queue_id_i2c_bmp2;
osMessageQueueId_t message_queue_id_i2c_mpu1;
osMessageQueueId_t message_queue_id_i2c_mpu2;
osMessageQueueId_t message_queue_id_spi_flash;

// attr das messages queue
const osMessageQueueAttr_t Message_Queue_UART_LORA_attr = {
    .name = "Message_Queue_UART_LORA",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_UART_GPS_attr = {
    .name = "Message_Queue_UART_GPS",
    .attr_bits = CHECAR ATRIBUTOS,  
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_BMP1_attr = {
    .name = "Message_Queue_I2C_BMP1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,     
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_BMP2_attr = {
    .name = "Message_Queue_I2C_BMP2",
    .attr_bits = CHECAR ATRIBUTOS,      
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_MPU1_attr = {
    .name = "Message_Queue_I2C_MPU1",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_I2C_MPU2_attr = {
    .name = "Message_Queue_I2C_MPU2",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
const osMessageQueueAttr_t Message_Queue_SPI_Flash_attr = {
    .name = "Message_Queue_SPI_Flash",
    .attr_bits = CHECAR ATRIBUTOS,
    .cb_mem = NULL,
    .cb_size = 0U,
    .mq_mem = NULL,
    .mq_size = 0U
};
void Thread_SPI_Flash(void *arg_thread_spi_flash){
    for(;;){
        osEventFlagsWait(event_flags_id_spi_flash, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever na Flash via SPI
        osMessageQueueGet(message_queue_id_spi_flash, CHECAR DADOS, 0U, osWaitForever);
    }
}
void Thread_UART_LORA(void *arg_thread_uart_lora){
    for(;;){
        osEventFlagsWait(event_flags_id_uart_lora, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        //alguma logica que habilita a thread mandar queue
        osEventFlagsSet(event_flags_message_queue_id_uart_lora, CHECAR FLAGS);
        osEventFlagsWait(event_flags_message_queue_id_uart_lora, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_uart_lora, CHECAR DADOS, 0U, osWaitForever);                             
    }
}
void Thread_UART_GPS(void *arg_thread_uart_gps){
    for(;;){
        osEventFlagsWait(event_flags_id_uart_gps, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever no GPS via UART
        //alguma logica que habilita a thread mandar queue
        osEventFlagsWait(event_flags_message_queue_id_uart_gps, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_uart_gps, CHECAR DADOS, 0U, osWaitForever);                             
    }
}
void Thread_I2C_BMP1(void* arg_thread_i2c_bmp1){
    for(;;){
        osEventFlagsWait(event_flags_id_i2c_bmp1, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever no BMP1 via I2C
        //alguma logica que habilita a thread mandar queue
        osEventFlagsWait(event_flags_message_queue_id_i2c_bmp1, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_i2c_bmp1, CHECAR DADOS, 0U, osWaitForever);  
    }
}
void Thread_I2C_BMP2(void* arg_thread_i2c_bmp2){
    for(;;){
        osEventFlagsWait(event_flags_id_i2c_bmp2, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever no BMP2 via I2C
        //alguma logica que habilita a thread mandar queue
        osEventFlagsWait(event_flags_message_queue_id_i2c_bmp2, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_i2c_bmp2, CHECAR DADOS, 0U, osWaitForever);
    }
}
void Thread_I2C_MPU1(void* arg_thread_i2c_mpu1){
    for(;;){
        osEventFlagsWait(event_flags_id_i2c_mpu1, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever no MPU1 via I2C
        //alguma logica que habilita a thread mandar queue
        osEventFlagsWait(event_flags_message_queue_id_i2c_mpu1, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_i2c_mpu1, CHECAR DADOS, 0U, osWaitForever);
    }
}
void Thread_I2C_MPU2(void* arg_thread_i2c_mpu2){
    for(;;){
        osEventFlagsWait(event_flags_id_i2c_mpu2, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        // Função para ler/escrever no MPU2 via I2C
        //alguma logica que habilita a thread mandar queue
        osEventFlagsWait(event_flags_message_queue_id_i2c_mpu2, CHECAR FLAGS, osFlagsWaitAny, osWaitForever);
        osMessageQueuePut(message_queue_id_i2c_mpu2, CHECAR DADOS, 0U, osWaitForever);
    }
}
void UART_LORA_ISR(void){
    flags_uart_lora = osEventFlagsSet(event_flags_id_uart_lora, CHECAR FLAGS);
    flags_lora_queue = osEventFlagsSet(event_flags_message_queue_id_uart_lora, CHECAR FLAGS);
}
void UART_GPS_ISR(void){
    flags_uart_gps = osEventFlagsSet(event_flags_id_uart_gps, CHECAR FLAGS);
    flags_gps_queue = osEventFlagsSet(event_flags_message_queue_id_uart_gps, CHECAR FLAGS);
}
void SPI_Flash_ISR(void){
    flags_spi_flash = osEventFlagsSet(event_flags_id_spi_flash, CHECAR FLAGS);
    flags_spi_flash_queue = osEventFlagsSet(event_flags_message_queue_id_spi_flash, CHECAR FLAGS);
}
void I2C_BMP1_ISR(void){
    flags_i2c_bmp1 = osEventFlagsSet(event_flags_id_i2c_bmp1, CHECAR FLAGS);
    flags_bmp1_queue = osEventFlagsSet(event_flags_message_queue_id_i2c_bmp1, CHECAR FLAGS);
}
void I2C_BMP2_ISR(void){
    flags_i2c_bmp2 = osEventFlagsSet(event_flags_id_i2c_bmp2, CHECAR FLAGS);
    flags_bmp2_queue = osEventFlagsSet(event_flags_message_queue_id_i2c_bmp2, CHECAR FLAGS);
}
void I2C_MPU1_ISR(void){
    flags_i2c_mpu1 = osEventFlagsSet(event_flags_id_i2c_mpu1, CHECAR FLAGS);
    flags_mpu1_queue = osEventFlagsSet(event_flags_message_queue_id_i2c_mpu1, CHECAR FLAGS);
}
void I2C_MPU2_ISR(void){
    flags_i2c_mpu2 = osEventFlagsSet(event_flags_id_i2c_mpu2, CHECAR FLAGS);
    flags_mpu2_queue = osEventFlagsSet(event_flags_message_queue_id_i2c_mpu2, CHECAR FLAGS);
}
void 

int main(void){
    osKernelInitialize();
    //flags de barramento
    event_flags_id_i2c_bmp1 = osEventFlagsNew(&Event_Flags_I2C_BMP1_attr);
    event_flags_id_i2c_bmp2 = osEventFlagsNew(&Event_Flags_I2C_BMP2_attr);
    event_flags_id_i2c_mpu1 = osEventFlagsNew(&Event_Flags_I2C_MPU1_attr);
    event_flags_id_i2c_mpu2 = osEventFlagsNew(&Event_Flags_I2C_MPU2_attr);
    event_flags_id_uart_lora = osEventFlagsNew(&Event_Flags_UART_LORA_attr);
    event_flags_id_uart_gps = osEventFlagsNew(&Event_Flags_UART_GPS_attr);
    event_flags_id_spi_flash = osEventFlagsNew(&Event_Flags_SPI_Flash_attr);
    //
    //flags de queue
    event_flags_message_queue_id_uart_lora = osEventFlagsNew(&Event_Flags_Message_Queue_UART_LORA_attr);
    event_flags_message_queue_id_uart_gps = osEventFlagsNew(&Event_Flags_Message_Queue_UART_GPS_attr);
    event_flags_message_queue_id_i2c_bmp1 = osEventFlagsNew(&Event_Flags_Message_Queue_I2C_BMP1_attr);
    event_flags_message_queue_id_i2c_bmp2 = osEventFlagsNew(&Event_Flags_Message_Queue_I2C_BMP2_attr);
    event_flags_message_queue_id_i2c_mpu1 = osEventFlagsNew(&Event_Flags_Message_Queue_I2C_MPU1_attr);
    event_flags_message_queue_id_i2c_mpu2 = osEventFlagsNew(&Event_Flags_Message_Queue_I2C_MPU2_attr);
    event_flags_message_queue_id_spi_flash = osEventFlagsNew(&Event_Flags_Message_Queue_SPI_Flash_attr);
    //threads
    thread_id_i2c_bmp1 = osThreadNew(Thread_I2C_BMP1, void * arg_thread_i2c_bmp1, &Thread_I2C_BMP1_attr);
    thread_id_i2c_bmp2 = osThreadNew(Thread_I2C_BMP2, void * arg_thread_i2c_bmp2, &Thread_I2C_BMP2_attr);
    thread_id_i2c_mpu1 = osThreadNew(Thread_I2C_MPU1, void * arg_thread_i2c_mpu1, &Thread_I2C_MPU1_attr);
    thread_id_i2c_mpu2 = osThreadNew(Thread_I2C_MPU2, void * arg_thread_i2c_mpu2, &Thread_I2C_MPU2_attr);
    thread_id_spi_flash = osThreadNew(Thread_SPI_Flash, void * arg_thread_spi_flash, &Thread_SPI_Flash_attr);
    thread_id_uart_lora = osThreadNew(Thread_UART_LORA, void * arg_thread_uart_lora, &Thread_UART_LORA_attr);
    thread_id_uart_gps = osThreadNew(Thread_UART_GPS, void * arg_thread_uart_gps, &Thread_UART_GPS_attr);
    message_queue_id_uart_lora = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_UART_LORA_attr);
    message_queue_id_uart_gps = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_UART_GPS_attr);
    message_queue_id_i2c_bmp1 = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_I2C_BMP1_attr);
    message_queue_id_i2c_bmp2 = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_I2C_BMP2_attr);
    message_queue_id_i2c_mpu1 = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_I2C_MPU1_attr);
    message_queue_id_i2c_mpu2 = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_I2C_MPU2_attr);
    message_queue_id_spi_flash = osMessageQueueNew(10, sizeof(uint32_t), &Message_Queue_SPI_Flash_attr);

    //configurar i2c, uart e spi
void HAL_I2C_MasterTxCpltCallback(I2C_HandleTypeDef *hi2c) {
    if (hi2c->Instance == I2C1) {
        I2C_BMP1_ISR();
    } else if (hi2c->Instance == I2C2) {
        I2C_BMP2_ISR();
    } else if (hi2c->Instance == I2C3) {
        I2C_MPU1_ISR();
    } else if (hi2c->Instance == I2C4) {
        I2C_MPU2_ISR();
    }
}
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size){
    if(huart -> Instance == USART1){
        UART_LORA_ISR();
    }
}
void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t Size){
    if(huart -> Instance == USART2){
        UART_GPS_ISR();
    }
}
void HAL_SPI_TxCpltCallback (SPI_HandleTypeDef * hspi){
    if(hspi -> Instance == SPI1){
        SPI_Flash_ISR();
    }
}

    osKernelStart();
    for(;;);
}
