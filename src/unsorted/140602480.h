#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406024a0_0 s_1400016d0_33
#define s_140602590_0 s_1400016d0_33
#define s_140602780_0 s_1400016d0_33
#define s_140602820_0 s_1400016d0_33
#define s_140602590_32 s_140049600_0
#define s_140602a10_0 s_1402c25d0_32
#define s_140602590_33 s_1400778c0_32
#define s_140602590_35 s_140574e10_41
#define s_140602730_32 s_1402ca950_32
#define s_140602820_32 s_140049ac0_32
#define s_140602820_33 s_14004a9e0_33
#define s_140602820_34 s_14004af20_38
#define s_140602a10_32 s_140001550_32
#define s_140602a10_33 s_140049ac0_32
#define s_140602a10_34 s_14004a9e0_33
#define s_140602a10_35 s_140001550_33
#define s_140602d00_32 s_140049ac0_32
#define s_140602d00_33 s_14004a9e0_33
#define s_140602d00_34 s_140247060_32
#define s_140602d00_35 s_140003ab0_36
#define s_140602d00_36 s_14025d7f0_35
#define s_140602d00_37 s_14006a130_0

struct s_1406024f0_0 {
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406024f0_0) == 276, "");
struct s_140602590_34 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602590_34) == 560, "");
struct s_140602780_32 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602780_32) == 248, "");
struct s_140602a10_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[213];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602a10_36) == 302, "");
struct s_140602d00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[778];
    uint8_t f0x31a_8;
    uint8_t f0x31b_8;
    uint8_t _pad_0x31c[8];
    uint64_t f0x324_64;
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602d00_0) == 824, "");

struct s_1400016d0_33;
struct s_1406024f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402c25d0_32;
struct s_140602d00_0;

extern const v256_t g_146172f60;
extern uint64_t g_146c4d738;

void sub_140602480(struct s_1406024a0_0 *a1);
void sub_1406024a0(struct s_1406024a0_0 *a1);
float sub_1406024f0(struct s_1406024f0_0 *a1);
void sub_140602590(struct s_140602590_0 *a1);
void *sub_140602730(uint32_t a1, uint32_t a2);
int32_t sub_140602780(struct s_140602780_0 *a1);
__regs_t sub_140602820(struct s_140602820_0 *a1, float a2);
void sub_140602a10(struct s_140602a10_0 *a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_140602d00(struct s_140602d00_0 *a1);

#ifdef __cplusplus
}
#endif
