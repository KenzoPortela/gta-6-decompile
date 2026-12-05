#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140396e40_0 s_1400016d0_33
#define s_140396e40_1 s_140014c20_0
#define s_140396e40_36 s_1400019e0_34

struct s_140396e40_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396e40_2) == 61, "");
struct s_140396e40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396e40_32) == 57, "");
struct s_140396e40_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[71];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396e40_33) == 92, "");
struct s_140396e40_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140396e40_34) == 24, "");
#define s_140396e40_35 class_1463e5de0

struct s_1400016d0_33;
struct s_140014c20_0;
struct s_140396e40_2;

int32_t sub_140396e40(struct s_140396e40_0 *a1, struct s_140396e40_1 *a2, struct s_140396e40_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
