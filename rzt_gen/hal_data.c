/* generated HAL source file - do not edit */
#include "hal_data.h"
usb_instance_ctrl_t g_basic_ctrl;

#if !defined(g_usb_descriptor)
extern usb_descriptor_t g_usb_descriptor;
#endif
#define FSP_NOT_DEFINED (1)
            const usb_cfg_t g_basic_cfg =
            {
                .usb_mode  = USB_MODE_PERI,
                .usb_speed = USB_SPEED_HS,
                .module_number = 0,
                .type = USB_CLASS_PCDC,
#if defined(g_usb_descriptor)
                .p_usb_reg = g_usb_descriptor,
#else
                .p_usb_reg = &g_usb_descriptor,
#endif
                .usb_complience_cb = NULL,
#if defined(VECTOR_NUMBER_USB_FI)
                .irq       = VECTOR_NUMBER_USB_FI,
#elif defined(VECTOR_NUMBER_USB_HI)
                .irq       = VECTOR_NUMBER_USB_HI,
#else
                .irq       = FSP_INVALID_VECTOR,
#endif
#if defined(VECTOR_NUMBER_USBFS_RESUME)
                .irq_r     = VECTOR_NUMBER_USBFS_RESUME,
#else
                .irq_r     = FSP_INVALID_VECTOR,
#endif
#if defined(VECTOR_NUMBER_USB_FDMA0)
                .irq_d0    = VECTOR_NUMBER_USB_FDMA0,
#else
                .irq_d0    = FSP_INVALID_VECTOR,
#endif
#if defined(VECTOR_NUMBER_USB_FDMA1)
                .irq_d1    = VECTOR_NUMBER_USB_FDMA1,
#else
                .irq_d1    = FSP_INVALID_VECTOR,
#endif
                .hsirq     = FSP_INVALID_VECTOR,
                .hsirq_d0  = FSP_INVALID_VECTOR,
                .hsirq_d1  = FSP_INVALID_VECTOR,
                .ipl       = (12),
                .ipl_r     = (12),
                .ipl_d0    = (12),
                .ipl_d1    = (12),
                .hsipl     = (12),
                .hsipl_d0  = (12),
                .hsipl_d1  = (12),
#if (BSP_CFG_RTOS == 2)
                .p_usb_apl_callback = NULL,
#else
                .p_usb_apl_callback = NULL,
#endif
#if defined(NULL)
                .p_context = NULL,
#else
                .p_context = &NULL,
#endif
                .p_transfer_tx = NULL,
                .p_transfer_rx = NULL,
            };
#undef FSP_NOT_DEFINED

/* Instance structure to use this module. */
const usb_instance_t g_basic =
{
    .p_ctrl        = &g_basic_ctrl,
    .p_cfg         = &g_basic_cfg,
    .p_api         = &g_usb_on_usb,
};

void g_hal_init(void) {
g_common_init();
}
