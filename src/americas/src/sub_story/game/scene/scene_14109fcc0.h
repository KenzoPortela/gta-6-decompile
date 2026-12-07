#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109ff30_0 s_1406ce820_0
#define s_1410a0130_0 s_1406ce820_0
#define s_14109fcc0_33 s_14001b020_1
#define s_14109fcc0_34 s_1400b2080_37
#define s_14109fdf0_0 s_14004cb50_0
#define s_14109fe50_33 s_14004cba0_33
#define s_14109fe50_34 s_14001b020_1
#define s_14109ff60_32 s_1401f5d90_0
#define s_14109ff60_33 s_14035c1a0_32

#define FD_SLOTS_class_14651ef30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651ef30_vtbl { FD_SLOTS_class_14651ef30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef30_vtbl) == 32, "");
#define FD_FIELDS_class_14651ef30 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[36]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[2]; \
    uint16_t f0x42_16; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[48]; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    uint8_t _pad_0x84[4]; \
    union { uint32_t f0x88_32; float f0x88_f32; }; \
    union { uint32_t f0x8c_32; float f0x8c_f32; }; \
    uint8_t _pad_0x90[8]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[12]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[16]; \
    uint32_t f0xbc_32; \
    union { uint32_t f0xc0_32; float f0xc0_f32; }; \
    uint8_t _pad_0xc4[4]; \
    union { uint32_t f0xc8_32; float f0xc8_f32; };
struct class_14651ef30 { union { struct class_14651ef30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ef30 
#ifdef __cplusplus
struct class_14651ef30 * ctor(); struct class_14651ef30 * vf0(uint32_t a2); uint128_t sub_14109ff60(); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef30) == 204, "");
struct s_14109fe50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fe50_0) == 16, "");
struct s_14109fe50_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fe50_32) == 904, "");
#define s_14109fdf0_2 class_14651ef30
#define s_14109ff60_0 class_14651ef30
#define s_14109fcc0_32 class_146628a10

struct class_14651ef30;
struct s_14004cb50_0;
#define s_14109fdf0_2 class_14651ef30
struct class_14651ef30;
struct s_14109fe50_0;
struct s_1406ce820_0;
struct s_1406ce820_0;

extern const uint8_t g_14651ef30[];
extern uint64_t g_149098a40;
extern uint8_t g_149098a48[];
extern uint8_t g_149098a50[];

uint64_t sub_14109fcc0(void *a1, uint64_t a2, uint32_t a3, struct class_14651ef30 *a4);
uint64_t sub_14109fdf0(struct s_14109fdf0_0 *a1, uint64_t a2, struct s_14109fdf0_2 *a3);
void sub_14109fe50(struct s_14109fe50_0 *a1, uint64_t a2);
struct s_14109ff30_0 *sub_14109ff30(struct s_14109ff30_0 *a1);
void *sub_1410a0100(uint32_t a1);
uint128_t sub_1410a0130(struct s_1410a0130_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
