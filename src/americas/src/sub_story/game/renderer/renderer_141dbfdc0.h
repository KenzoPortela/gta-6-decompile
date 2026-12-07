#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146202da0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146202da0_vtbl { FD_SLOTS_class_146202da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202da0_vtbl) == 64, "");
#define FD_FIELDS_class_146202da0 \
    uint8_t _pad_0x8[8]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t _pad_0x18[8]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[472]; \
    uint64_t f0x200_64;  \
    uint8_t _pad_0x208[2]; \
    uint16_t f0x20a_16; \
    uint8_t _pad_0x20c[68]; \
    uint32_t f0x250_32; \
    uint8_t _pad_0x254[12];
struct class_146202da0 { union { struct class_146202da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202da0 
#ifdef __cplusplus
int32_t vf6(uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8); int64_t vf3(); int64_t vf4(); int8_t vf7(struct s_141dbfdc0_1 *a2, uint128_t a3); struct class_146202da0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202da0) == 608, "");
struct s_141dbfdc0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbfdc0_1) == 72, "");
struct s_141dbfdc0_32 {
    uint8_t _pad_0x0[520];
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbfdc0_32) == 522, "");
struct s_141dbfdc0_33 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
    uint16_t f0x20a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbfdc0_33) == 524, "");
struct s_141dbfdc0_34 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint16_t f0x208_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbfdc0_34) == 522, "");

struct class_146202da0;
struct s_141dbfdc0_1;

extern uint32_t g_1476b9184;
extern uint64_t g_1476b91f8;
extern uint64_t g_1476b9208;
extern uint32_t g_1476b9210;


#ifdef __cplusplus
}
#endif
