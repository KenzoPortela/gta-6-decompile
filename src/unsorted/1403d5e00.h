#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d5e00_32 s_1401506a0_32

struct s_1403d5e00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[20];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[1];
            uint8_t f0x4b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5e00_0) == 76, "");

struct s_1403d5e00_0;

void sub_1403d5e00(struct s_1403d5e00_0 *a1);

#ifdef __cplusplus
}
#endif
