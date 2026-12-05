#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140603670_2 s_1400016d0_33
#define s_140603720_1 s_1400016d0_33
#define s_140603780_1 s_1400016d0_33
#define s_140603c90_1 s_1400016d0_33
#define s_140603780_0 s_1402c25d0_32
#define s_1406035a0_32 s_14006bc20_32
#define s_140603720_33 s_140144f40_34
#define s_140603780_32 s_140001550_32
#define s_140603780_33 s_140003340_34
#define s_140603780_34 s_140049ac0_32
#define s_140603780_35 s_140003c30_33
#define s_140603780_36 s_14004a9e0_33
#define s_140603780_38 s_140001550_33
#define s_140603c90_32 s_14012e0f0_35

struct s_140603670_32 {
    uint8_t _pad_0x0[1047];
    uint8_t f0x417_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603670_32) == 1048, "");
struct s_140603720_32 {
    uint8_t _pad_0x0[2216];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603720_32) == 2224, "");
struct s_140603780_37 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint32_t f0xec_32;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[4];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[4];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603780_37) == 284, "");
#define s_1406035a0_0 class_1465a8e60

#define s_1406035a0_0 class_1465a8e60
struct class_1465a8e60;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402c25d0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_1406035a0(struct s_1406035a0_0 *a1, struct s_140603670_2 *a2, uint64_t a3, uint8_t a4);
uint64_t sub_140603670(uint64_t a1, uint32_t a2, struct s_140603670_2 *a3, uint8_t a4);
int32_t sub_140603720(uint32_t a1, struct s_140603720_1 *a2, uint32_t a3);
uint64_t sub_140603780(struct s_140603780_0 *a1, struct s_140603780_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
int32_t sub_140603c90(void *a1, struct s_140603c90_1 *a2);

#ifdef __cplusplus
}
#endif
