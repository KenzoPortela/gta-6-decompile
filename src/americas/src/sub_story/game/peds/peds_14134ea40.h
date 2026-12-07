#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134eac0_0 s_1400016d0_33
#define s_14134eac0_32 s_140003c30_33
#define s_14134eac0_33 s_140003340_34

struct s_14134ea40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[72];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ea40_1) == 101, "");
struct s_14134ea40_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[40];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[276];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[32];
            uint32_t f0x1c8_32;
            uint16_t f0x1cc_16;
            uint8_t _pad_0x1ce[18];
            uint64_t f0x1e0_64;
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[15];
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint8_t _pad_0x1fc[44];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint64_t f0x1e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ea40_32) == 561, "");

struct s_14134ea40_1;
struct s_1400016d0_33;

int8_t sub_14134ea40(void *a1, struct s_14134ea40_1 *a2);
int32_t sub_14134eac0(struct s_14134eac0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
