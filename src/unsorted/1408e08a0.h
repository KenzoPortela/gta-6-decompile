#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e0960_1 s_1408e08a0_0

struct s_1408e08a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[32];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
            uint8_t _pad1_0x3a[70];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e08a0_0) == 180, "");

struct s_1408e08a0_0;
struct s_1408e08a0_0;

struct s_1408e08a0_0 *sub_1408e08a0(struct s_1408e08a0_0 *a1, struct s_1408e0960_1 *a2);

#ifdef __cplusplus
}
#endif
