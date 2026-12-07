#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f5f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_14653f5f0_vtbl { FD_SLOTS_class_14653f5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f5f0_vtbl) == 136, "");
#define FD_FIELDS_class_14653f5f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint16_t f0x1c_16; \
            uint8_t _pad1_0x1e[2]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14653f5f0 { union { struct class_14653f5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f5f0 
#ifdef __cplusplus
__regs_t vf5(uint64_t a2, uint128_t a3, struct s_14048a690_39 *a4); int32_t sub_142d753a0(); int8_t vf13(void *a2); int8_t vf2(struct s_1401013c0_1 *a2); struct class_14653f5f0 * vf0(uint32_t a2); struct s_1400df830_33 * vf4(struct s_1401013c0_1 *a2); struct s_14012e780_1 * vf3(uint64_t a2, uint8_t a3, struct s_14048a690_39 *a4); uint64_t sub_1408a0620(struct s_1401013c0_1 *a2); uint64_t sub_1408a0df0(struct s_14048a690_39 *a2); uint64_t vf12(struct s_14003aff0_32 *a2); uint64_t vf8(); void * sub_140573250(struct s_1401013c0_1 *a2); void * sub_1408a0540(struct s_14048a690_39 *a2, uint8_t a3, uint128_t a4); void * sub_1408a0540(struct s_14048a690_39 *a2, uint8_t a3, uint128_t a4, uint64_t x1); void * sub_140c52080(void *a2); void sub_140c52060(struct s_1405733c0_1 *a2, uint128_t a3); void vf15(struct s_1405733c0_1 *a2, uint64_t a3, uint128_t a4); void vf6(uint64_t a2, uint128_t a3, struct s_1400016d0_33 *a4); void vf9(uint64_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f5f0) == 40, "");

struct class_14653f5f0;

extern const uint8_t g_14653f5f0[];


#ifdef __cplusplus
}
#endif
