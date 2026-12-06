#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140035bb0_32 s_14002eb40_36

#define FD_SLOTS_class_1465f5050 \
    fn_t vf0; \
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
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28_deleting_dtor;
struct class_1465f5050_vtbl { FD_SLOTS_class_1465f5050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5050_vtbl) == 232, "");
#define FD_FIELDS_class_1465f5050 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint16_t f0xc_16; \
            uint16_t f0xe_16; \
            uint8_t _pad_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint16_t f0x24_16; \
            uint16_t f0x26_16; \
            uint8_t _pad_0x28[2]; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[2]; \
            uint16_t f0x2e_16; \
            uint8_t _pad_0x30[7]; \
            uint8_t f0x37_8; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint16_t f0x44_16; \
            uint16_t f0x46_16; \
            uint8_t _pad_0x48[98]; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[20]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[83]; \
            uint8_t f0x117_8; \
            uint8_t _pad_0x118[228]; \
            uint8_t f0x1fc_8; \
            uint8_t _pad_0x1fd[55]; \
            uint32_t f0x234_32; \
            uint8_t _pad_0x238[141]; \
            uint8_t f0x2c5_8; \
            uint8_t f0x2c6_8; \
            uint8_t _pad_0x2c7[2]; \
            uint8_t f0x2c9_8; \
            uint8_t f0x2ca_8; \
            uint8_t _pad_0x2cb[5]; \
            uint32_t f0x2d0_32; \
            uint32_t f0x2d4_32; \
            uint32_t f0x2d8_32; \
            uint32_t f0x2dc_32; \
            uint32_t f0x2e0_32; \
            uint8_t f0x2e4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[656]; \
            uint64_t f0x2d8_64; \
        }; \
    };
struct class_1465f5050 { union { struct class_1465f5050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5050 
#ifdef __cplusplus
int8_t sub_14007afc0(uint32_t a2); int8_t sub_144e38e50(); int8_t vf25(struct s_140004ce0_32 *a2); struct class_1465f5050 * deleting_dtor(uint32_t a2); uint64_t vf8(uint32_t a2, double a3); void sub_140035bb0(); void vf10(int32_t a2, uint32_t a3); void vf2(); void vf26(); void vf4(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5050) == 741, "");
#define s_140035bb0_0 class_1465f5050

struct class_1465f5050;


#ifdef __cplusplus
}
#endif
