#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c5bb0_32 s_140006c10_32

struct s_1410c5bb0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[260];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5bb0_0) == 376, "");
struct s_1410c5bb0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[20];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[388];
            uint32_t f0x1e0_32;
            uint8_t f0x1e4_8;
            uint8_t f0x1e5_8;
            uint8_t f0x1e6_8;
            uint8_t f0x1e7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c5bb0_1) == 488, "");

struct class_14671a1e0;
struct s_1410c5bb0_0;

int8_t sub_1410c5bb0(struct s_1410c5bb0_0 *a1, struct class_14671a1e0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
