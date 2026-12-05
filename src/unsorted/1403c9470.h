#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c94d0_0 s_1403c9470_0
#define s_1403c9470_1 s_140001440_32

struct s_1403c9470_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[40];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint8_t _pad_0x62[6];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[6];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[24];
            uint32_t f0x98_32;
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad1_0x4[148];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[158];
            uint16_t f0x9e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9470_0) == 165, "");

struct s_1403c9470_0;
struct s_140001440_32;
struct s_1403c9470_0;

void sub_1403c9470(struct s_1403c9470_0 *a1, struct s_1403c9470_1 *a2);
uint64_t sub_1403c94d0(struct s_1403c94d0_0 *a1);

#ifdef __cplusplus
}
#endif
