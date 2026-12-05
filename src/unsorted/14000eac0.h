#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14000eac0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000eac0_0) == 168, "");
struct s_14000eac0_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000eac0_1) == 160, "");
struct s_14000eac0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[192];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[256];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000eac0_32) == 280, "");

struct s_14000eac0_0;
struct s_14000eac0_1;

extern uint8_t g_14a95df30;

void sub_14000eac0(struct s_14000eac0_0 *a1, struct s_14000eac0_1 *a2, float a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
