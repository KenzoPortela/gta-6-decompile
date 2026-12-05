#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140eefd00_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eefd00_0) == 80, "");
struct s_140eefd00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[40];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[5684];
            uint64_t f0x16e8_64;
            uint32_t f0x16f0_32;
            uint8_t _pad_0x16f4[4];
            uint64_t f0x16f8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint8_t f0x3c_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eefd00_32) == 5888, "");

struct s_140eefd00_0;

int32_t sub_140eefd00(struct s_140eefd00_0 *a1);

#ifdef __cplusplus
}
#endif
