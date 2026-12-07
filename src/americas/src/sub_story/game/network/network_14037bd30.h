#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037bd30_1 s_1400f2190_0
#define s_14037bd30_34 s_1400f2190_32
#define s_14037bd30_2 s_140294130_3
#define s_14037bd30_32 s_140294130_33
#define s_14037bd30_36 s_140096f50_41
#define s_14037bd30_37 s_140003730_35
#define s_14037bd30_39 s_140006c10_32
#define s_14037bd30_40 s_140003730_35

struct s_14037bd30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[4];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bd30_0) == 113, "");
struct s_14037bd30_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bd30_33) == 18, "");
struct s_14037bd30_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bd30_35) == 16, "");
struct s_14037bd30_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037bd30_38) == 28, "");

struct s_14037bd30_0;
struct s_1400f2190_0;
struct s_140294130_3;

extern uint8_t g_1499a6b78[];

struct s_14037bd30_0 *sub_14037bd30(struct s_14037bd30_0 *a1, struct s_14037bd30_1 *a2, struct s_14037bd30_2 *a3);

#ifdef __cplusplus
}
#endif
