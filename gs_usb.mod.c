#include <linux/module.h>
#define INCLUDE_VERMAGIC
#include <linux/build-salt.h>
#include <linux/elfnote-lto.h>
#include <linux/export-internal.h>
#include <linux/vermagic.h>
#include <linux/compiler.h>

#ifdef CONFIG_UNWINDER_ORC
#include <asm/orc_header.h>
ORC_HEADER;
#endif

BUILD_SALT;
BUILD_LTO_INFO;

MODULE_INFO(vermagic, VERMAGIC_STRING);
MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

#ifdef CONFIG_RETPOLINE
MODULE_INFO(retpoline, "Y");
#endif



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xaa711837, "netdev_printk" },
	{ 0xbd470c67, "usb_alloc_urb" },
	{ 0xeb233a45, "__kmalloc" },
	{ 0xe6fb56f, "usb_anchor_urb" },
	{ 0xe5de29f4, "can_put_echo_skb" },
	{ 0xa85bc258, "usb_submit_urb" },
	{ 0x57cd94ea, "usb_free_urb" },
	{ 0x3881dff1, "netdev_err" },
	{ 0x37a0cba, "kfree" },
	{ 0x9dfd37af, "consume_skb" },
	{ 0x6047ede6, "can_fd_len2dlc" },
	{ 0x56470118, "__warn_printk" },
	{ 0x7babd585, "can_free_echo_skb" },
	{ 0xfe85997c, "usb_unanchor_urb" },
	{ 0xcf4a7f97, "netif_device_detach" },
	{ 0x87a21cb3, "__ubsan_handle_out_of_bounds" },
	{ 0x54b1fac6, "__ubsan_handle_load_invalid_value" },
	{ 0x5e54eb26, "open_candev" },
	{ 0x9dbe88cf, "can_rx_offload_enable" },
	{ 0xa80c720b, "rt_mutex_base_init" },
	{ 0xc4f0da12, "ktime_get_with_offset" },
	{ 0x862258db, "timecounter_init" },
	{ 0xffeedf6a, "delayed_work_timer_fn" },
	{ 0xc6f46339, "init_timer_key" },
	{ 0x2d3385d3, "system_wq" },
	{ 0xb2fcb56d, "queue_delayed_work_on" },
	{ 0xac2f5358, "napi_disable" },
	{ 0x3978aade, "close_candev" },
	{ 0x5eedf1f9, "usb_kill_anchored_urbs" },
	{ 0x9fa7184a, "cancel_delayed_work_sync" },
	{ 0xbc3f2cb0, "timecounter_cyc2time" },
	{ 0x1ca88574, "can_rx_offload_queue_timestamp" },
	{ 0x206aa24c, "can_rx_offload_queue_tail" },
	{ 0x6f9e763b, "timecounter_read" },
	{ 0x9dcffcfb, "unregister_candev" },
	{ 0x2392b507, "can_rx_offload_del" },
	{ 0xbd001367, "free_candev" },
	{ 0xc653d6e7, "alloc_canfd_skb" },
	{ 0xf12d9387, "can_fd_dlc2len" },
	{ 0x1eb58620, "alloc_can_err_skb" },
	{ 0xb9d88e5c, "can_rx_offload_irq_finish" },
	{ 0x217892ac, "can_rx_offload_get_echo_skb_queue_timestamp" },
	{ 0xba05ffce, "netif_tx_wake_queue" },
	{ 0x3620f4e2, "can_rx_offload_get_echo_skb_queue_tail" },
	{ 0x23bc0f16, "alloc_can_skb" },
	{ 0x9e1d7582, "alloc_candev_mqs" },
	{ 0x4260110e, "__init_waitqueue_head" },
	{ 0xeeb132c, "can_rx_offload_add_manual" },
	{ 0xe537a20f, "register_candev" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x22fae9dd, "_dev_info" },
	{ 0x93c7edeb, "usb_find_common_endpoints" },
	{ 0x39bb35b9, "can_change_mtu" },
	{ 0xbdfb6dbb, "__fentry__" },
	{ 0x229b5827, "usb_register_driver" },
	{ 0x5b8239ca, "__x86_return_thunk" },
	{ 0xf0516cd9, "usb_control_msg_send" },
	{ 0xf0fdf6cb, "__stack_chk_fail" },
	{ 0xa2d9f2a9, "usb_control_msg_recv" },
	{ 0xc58e2a02, "ethtool_op_get_ts_info" },
	{ 0x64339872, "can_ethtool_op_get_ts_info_hwts" },
	{ 0xdabbb48d, "can_eth_ioctl_hwts" },
	{ 0x8780b77c, "netdev_info" },
	{ 0xb9ca134b, "rt_spin_unlock" },
	{ 0x3c3fce39, "__local_bh_enable_ip" },
	{ 0x31b9195c, "__local_bh_disable_ip" },
	{ 0x2f672a67, "rt_spin_lock" },
	{ 0xab9f676e, "_dev_err" },
	{ 0x687ce219, "usb_deregister" },
	{ 0xc0009cae, "kfree_skb_reason" },
	{ 0xd5231a6f, "can_dropped_invalid_skb" },
	{ 0xcbccaf49, "module_layout" },
};

MODULE_INFO(depends, "can-dev");

MODULE_ALIAS("usb:v1D50p606Fd*dc*dsc*dp*ic*isc*ip*in00*");
MODULE_ALIAS("usb:v1209p2323d*dc*dsc*dp*ic*isc*ip*in00*");
MODULE_ALIAS("usb:v1CD2p606Fd*dc*dsc*dp*ic*isc*ip*in00*");
MODULE_ALIAS("usb:v16D0p10B8d*dc*dsc*dp*ic*isc*ip*in00*");
MODULE_ALIAS("usb:v16D0p0F30d*dc*dsc*dp*ic*isc*ip*in00*");

MODULE_INFO(srcversion, "58FD035809E24B623D3E2B5");
