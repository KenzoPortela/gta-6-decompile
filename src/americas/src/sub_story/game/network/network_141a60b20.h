#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a60d80_0 s_140188290_32
#define s_141a60d10_0 s_140cb4cb0_32
#define s_141a60b20_34 s_14003aff0_32

struct s_141a60b20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[12];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[7];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[4];
            uint64_t f0xac_64;
            uint8_t _pad_0xb4[4];
            uint8_t f0xb8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[177];
            uint64_t f0xb1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a60b20_0) == 185, "");
struct s_141a60b20_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[2];
    uint8_t f0x56_8;
    uint8_t _pad_0x57[17];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[1];
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a60b20_32) == 115, "");
struct s_141a60b20_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[392];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a60b20_33) == 432, "");
#define s_141a60b20_1 class_1463cd830

struct class_146706290;
#define s_141a60b20_1 class_1463cd830
struct class_1463cd830;
struct s_140cb4cb0_32;
struct s_140188290_32;

extern uint64_t g_14ab43400;

void sub_141a60d10(struct s_141a60d10_0 *a1, struct class_146706290 *a2);
void sub_141a60d80(struct s_141a60d80_0 *a1, struct class_146706290 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
