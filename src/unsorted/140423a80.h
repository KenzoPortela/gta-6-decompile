#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140423a80_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[2];
            uint16_t f0x6a_16;
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
            uint8_t f0x6f_8;
            uint8_t f0x70_8;
            uint8_t f0x71_8;
            uint16_t f0x72_16;
            uint32_t f0x74_32;
            uint16_t f0x78_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[50];
            uint32_t f0x6a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423a80_1) == 122, "");

struct s_140423a80_1;

extern uint8_t g_1476611f8[];
extern uint64_t g_147661200;

int32_t sub_140423a80(uint64_t a1, struct s_140423a80_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
