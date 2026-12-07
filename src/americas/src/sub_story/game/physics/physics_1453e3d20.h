#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e3d20_0 s_140004ce0_1

struct s_1453e3d20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e3d20_32) == 48, "");
struct s_1453e3d20_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[31];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e3d20_33) == 56, "");

struct s_140004ce0_1;

void sub_1453e3d20(struct s_1453e3d20_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
