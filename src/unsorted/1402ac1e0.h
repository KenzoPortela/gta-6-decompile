#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402ac1e0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[26];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[28];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[12];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[10];
            uint16_t f0x9a_16;
            uint8_t _pad_0x9c[20];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[24];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[24];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[23];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t _pad_0x121[33];
            uint8_t f0x142_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac1e0_2) == 323, "");

struct s_1402ac1e0_2;

uint64_t sub_1402ac1e0(void *a1, uint32_t a2, struct s_1402ac1e0_2 *a3, uint16_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
