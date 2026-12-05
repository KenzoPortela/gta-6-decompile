#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076d330_2 s_14000e2a0_36
#define s_14076d330_32 s_140001440_32
#define s_14076d330_33 s_14000b0e0_35
#define s_14076d330_34 s_140073030_34
#define s_14076d330_36 s_14000b0e0_35
#define s_14076d330_37 s_140073030_34
#define s_14076d330_38 s_140581360_0
#define s_14076d330_39 s_1400c87d0_33

struct s_14076d330_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[5];
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d330_35) == 28, "");
struct s_14076d330_40 {
    uint8_t _pad_0x0[5760];
    uint8_t f0x1680_8;
    uint8_t _pad_0x1681[7];
    uint32_t f0x1688_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d330_40) == 5772, "");
struct s_14076d330_41 {
    uint8_t _pad_0x0[5872];
    uint8_t f0x16f0_8;
    uint8_t _pad_0x16f1[3];
    uint32_t f0x16f4_32;
    uint32_t f0x16f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d330_41) == 5884, "");
struct s_14076d330_42 {
    uint8_t _pad_0x0[63];
    uint64_t f0x3f_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d330_42) == 71, "");
#define s_14076d330_0 class_1463cd390

#define s_14076d330_0 class_1463cd390
struct class_1463cd390;
struct s_14000e2a0_36;

uint128_t sub_14076d330(struct s_14076d330_0 *a1, void *a2, struct s_14076d330_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
