#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a5e10_0 s_14011f550_0
#define s_1402a5e10_32 s_14011f550_32

struct s_1402a5e10_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[5];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[12];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[16];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[16];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[20];
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[6];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5e10_33) == 232, "");

struct s_14011f550_0;

uint64_t sub_1402a5e10(struct s_1402a5e10_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
