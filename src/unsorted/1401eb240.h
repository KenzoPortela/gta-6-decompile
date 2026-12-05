#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401eb240_32 s_1400016d0_33
#define s_1401eb240_35 s_1401eb240_34

struct s_1401eb240_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb240_33) == 184, "");
struct s_1401eb240_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[1];
            uint8_t f0x45_8;
            uint8_t _pad_0x46[2];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint8_t _pad_0x98[12];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[20];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[140];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[11];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
            uint32_t f0x164_32;
            uint8_t f0x168_8;
            uint8_t f0x169_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[24];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb240_34) == 362, "");
#define s_1401eb240_0 class_146342a00

struct class_146342a00;

extern uint64_t g_14abb6908;

int8_t sub_1401eb240(struct class_146342a00 *a1);

#ifdef __cplusplus
}
#endif
