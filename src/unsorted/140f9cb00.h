#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9d5e0_33 s_14000e2a0_36
#define s_140f9cb60_32 s_14000b0e0_35
#define s_140f9cb60_33 s_1400065c0_32
#define s_140f9cb60_34 s_14000b0e0_35
#define s_140f9cb60_35 s_14000b0e0_35
#define s_140f9cf50_33 s_140051d40_34
#define s_140f9cf50_34 s_14011d940_37
#define s_140f9d3b0_32 s_140001000_32
#define s_140f9d420_1 s_140581910_39
#define s_140f9d420_32 s_1400065c0_32
#define s_140f9d5e0_0 s_140001440_32
#define s_140f9d5e0_35 s_1400065c0_32
#define s_140f9d5e0_36 s_14000b0e0_35
#define s_140f9d5e0_37 s_140006c10_32
#define s_140f9d5e0_38 s_140006c10_32
#define s_140f9d5e0_39 s_140006c10_32

struct s_140f9d5e0_32 {
    uint8_t _pad_0x0[4700];
    uint32_t f0x125c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d5e0_32) == 4704, "");
struct s_140f9d5e0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d5e0_34) == 28, "");
#define s_140f9cb00_32 class_1465fb480
#define s_140f9cf50_32 class_1465fb480
#define s_140f9cb60_0 class_14662f420
#define s_140f9cf50_0 class_14662f420

struct class_14662f420;
struct s_140581910_39;
struct s_140001440_32;

void sub_140f9cb60(struct class_14662f420 *a1);
uint64_t sub_140f9cf50(struct class_14662f420 *a1);
int8_t sub_140f9d3b0(uint8_t a1, uint32_t a2);
__regs_t sub_140f9d420(void *a1, struct s_140f9d420_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
uint128_t sub_140f9d5e0(struct s_140f9d5e0_0 *a1);

#ifdef __cplusplus
}
#endif
