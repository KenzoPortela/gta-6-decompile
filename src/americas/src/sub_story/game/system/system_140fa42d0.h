#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa42d0_32 s_14001b020_1

struct s_140fa42d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[28];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[35];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t f0x7c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[32];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[72];
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint16_t f0x7a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa42d0_0) == 125, "");

struct s_140fa42d0_0;

struct s_140fa42d0_0 *sub_140fa42d0(struct s_140fa42d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
