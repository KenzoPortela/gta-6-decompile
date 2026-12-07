#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408dd230_0 s_1400016d0_33
#define s_1408dd200_0 s_1408dd160_0
#define s_1408dd320_0 s_1408dd160_0
#define s_1408dd230_32 s_140001000_32
#define s_1408dd2d0_0 s_1408dd280_0
#define s_1408dd280_32 s_140001440_32
#define s_1408dd2d0_32 s_1408dd280_32
#define s_1408dd320_32 s_140072420_39
#define s_1408dd320_33 s_140007340_32

struct s_1408dd160_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[52];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[96];
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint8_t _pad_0x11c[3076];
            uint64_t f0xd20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd160_0) == 3368, "");
struct s_1408dd280_0 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[3222];
    uint64_t f0xd20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd280_0) == 3368, "");
struct s_1408dd280_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd280_33) == 1096, "");
struct s_1408dd280_34 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd280_34) == 1224, "");
struct s_1408dd2d0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dd2d0_33) == 16, "");
#define s_1408dd1d0_0 class_1466e2430

struct s_1408dd160_0;
#define s_1408dd1d0_0 class_1466e2430
struct class_1466e2430;
struct s_1408dd160_0;
struct s_1400016d0_33;
struct s_1408dd280_0;
struct s_1408dd280_0;
struct s_1408dd160_0;

float sub_1408dd160(struct s_1408dd160_0 *a1);
void sub_1408dd1d0(struct s_1408dd1d0_0 *a1);
void sub_1408dd200(struct s_1408dd200_0 *a1);
void sub_1408dd230(struct s_1408dd230_0 *a1, uint128_t a2);
void sub_1408dd280(struct s_1408dd280_0 *a1);
int32_t sub_1408dd2d0(struct s_1408dd2d0_0 *a1);
uint64_t sub_1408dd320(struct s_1408dd320_0 *a1);

#ifdef __cplusplus
}
#endif
