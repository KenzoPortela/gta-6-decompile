#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e10310_0 s_140004c80_0
#define s_140e0fe70_39 s_14068c2c0_33
#define s_140e10050_34 s_14068c2c0_33
#define s_140e10120_34 s_14068c2c0_33
#define s_140e0fa70_32 s_140a7b340_32
#define s_140e0fad0_33 s_140a7b340_32
#define s_140e0fcc0_32 s_140a7b340_32
#define s_140e0fe70_33 s_140a7b340_32
#define s_140e0fad0_32 s_140a7b340_33
#define s_140e0f680_32 s_140032130_34
#define s_140e0fb60_1 s_1401004e0_33
#define s_140e101f0_1 s_140e0fb60_1
#define s_140e0fcc0_34 s_1401279b0_32
#define s_140e0fe70_32 s_140001550_32
#define s_140e0fe70_34 s_140003a10_33
#define s_140e0fe70_35 s_140003fc0_33
#define s_140e0fe70_36 s_140003a10_33
#define s_140e0fe70_37 s_140003a10_33
#define s_140e0fe70_38 s_140003a10_33
#define s_140e0fe70_40 s_140005030_32
#define s_140e10050_32 s_140001550_32
#define s_140e10050_33 s_140003a10_33
#define s_140e10050_35 s_140003a10_33
#define s_140e10050_36 s_140003a10_33
#define s_140e10050_37 s_140003a10_33
#define s_140e10120_32 s_140001550_32
#define s_140e10120_33 s_140003a10_33
#define s_140e10120_35 s_140003a10_33
#define s_140e10120_36 s_140003a10_33
#define s_140e10120_37 s_140003a10_33

struct s_140e0f680_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[6];
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0f680_33) == 34, "");
struct s_140e0fcc0_33 {
    uint8_t _pad_0x0[1564];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[48];
    uint8_t f0x650_8;
    uint8_t _pad_0x651[3];
    uint8_t f0x654_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0fcc0_33) == 1621, "");
struct s_140e10360_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10360_0) == 309, "");
struct s_140e10360_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10360_1) == 69, "");
#define s_140e0f9d0_0 class_1461da2d0
#define s_140e0fa70_0 class_1461da2d0
#define s_140e0fad0_0 class_1461da2d0
#define s_140e0fb60_0 class_1461da2d0
#define s_140e0fcc0_0 class_1461da2d0
#define s_140e0fe70_0 class_1461da2d0
#define s_140e101f0_0 class_1461da2d0

struct class_1461da120;
struct class_1461da2d0;
struct s_1401004e0_33;
struct s_1401004e0_33;
struct s_140004c80_0;
struct s_140e10360_0;
struct s_140e10360_1;

extern const v256_t g_14615be80;

double sub_140e0f8e0(int32_t a1, double a2);
void sub_140e0f8f0(struct class_1461da2d0 *a1, struct s_140e0fb60_1 *a2, uint32_t a3, uint128_t a4);
double sub_140e0f910(uint16_t a1, double a2);
int32_t sub_140e0f9d0(struct class_1461da2d0 *a1);
int8_t sub_140e0fa70(struct class_1461da2d0 *a1);
double sub_140e0fad0(struct class_1461da2d0 *a1);
uint128_t sub_140e0fb60(struct class_1461da2d0 *a1, struct s_140e0fb60_1 *a2, uint128_t a3);
void sub_140e0fcc0(struct class_1461da2d0 *a1);
double sub_140e0fe70(struct class_1461da2d0 *a1);
void *sub_140e10050(uint64_t a1);
void *sub_140e10120(uint64_t a1);
uint128_t sub_140e101f0(struct class_1461da2d0 *a1, struct s_140e101f0_1 *a2, uint128_t a3);
uint128_t sub_140e10310(struct s_140e10310_0 *a1, uint128_t a2);
float sub_140e10360(struct s_140e10360_0 *a1, struct s_140e10360_1 *a2, uint128_t a3);
float sub_140e104d0(float a1, uint128_t a2, uint128_t a3);
__regs_t sub_140e105a0(float a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
