#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141208150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint16_t f0x62_16;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint16_t f0x82_16;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[1];
            uint8_t f0xd6_8;
            uint8_t f0xd7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208150_0) == 216, "");
struct s_141208150_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208150_1) == 196, "");
struct s_141208150_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[45];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208150_32) == 242, "");
struct s_141208150_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[100];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208150_33) == 244, "");

struct s_141208150_0;
struct s_141208150_1;

uint64_t sub_141208150(struct s_141208150_0 *a1, struct s_141208150_1 *a2);

#ifdef __cplusplus
}
#endif
