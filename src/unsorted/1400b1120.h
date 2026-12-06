#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1120_32 s_1400b0a80_32
#define s_1400b12d0_32 s_140001830_35
#define s_1400b12d0_33 s_14002eb40_36
#define s_1400b12d0_34 s_14003aff0_32

#define FD_SLOTS_class_1465a4340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a4340_vtbl { FD_SLOTS_class_1465a4340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4340_vtbl) == 32, "");
#define FD_FIELDS_class_1465a4340 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[24]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8]; \
    uint32_t f0x50_32; \
    uint16_t f0x54_16; \
    uint8_t _pad_0x56[2]; \
    uint8_t f0x58_8; \
    uint8_t f0x59_8;
struct class_1465a4340 { union { struct class_1465a4340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4340 
#ifdef __cplusplus
struct class_1465a4340 * ctor(); struct class_1465a4340 * vf0(uint32_t a2); uint64_t sub_1407ba2d0(); uint64_t vf1(); void sub_140338e40(); void sub_14033a400(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4340) == 90, "");
struct s_1400b1180_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[76];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[144];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1180_0) == 345, "");
#define s_1400b1120_0 class_1461fb5e0
#define s_1400b12d0_0 class_1461fb5e0
#define s_1400b1120_33 class_1462e68f0
#define s_1400b1120_34 class_1465a4340

struct class_1461fb5e0;
struct s_1400b1180_0;

extern uint8_t g_149fefaf8[];
extern uint64_t g_149fefb00;

void sub_1400b1120(struct class_1461fb5e0 *a1);
int8_t sub_1400b1180(struct s_1400b1180_0 *a1);
void sub_1400b12d0(struct class_1461fb5e0 *a1);

#ifdef __cplusplus
}
#endif
