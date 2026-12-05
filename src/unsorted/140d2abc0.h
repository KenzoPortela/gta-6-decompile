#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d2abc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint16_t f0x98_16;
            uint8_t f0x9a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[16];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2abc0_0) == 155, "");

struct s_140d2abc0_0;

struct s_140d2abc0_0 *sub_140d2abc0(struct s_140d2abc0_0 *a1);

#ifdef __cplusplus
}
#endif
