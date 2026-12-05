#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b7ae0_1 s_1402c5990_0
#define s_1406b7ae0_32 s_140001440_34

struct s_1406b7ae0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint8_t f0x63_8;
            uint8_t _pad_0x64[2];
            uint16_t f0x66_16;
            uint8_t _pad_0x68[16];
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[6];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[16];
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint8_t f0xba_8;
            uint8_t f0xbb_8;
            uint8_t _pad_0xbc[2];
            uint16_t f0xbe_16;
            uint8_t _pad_0xc0[16];
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[6];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[8];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[20];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[20];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[52];
            uint64_t f0x160_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[98];
            uint32_t f0x62_32;
            uint8_t _pad1_0x66[84];
            uint32_t f0xba_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7ae0_0) == 360, "");

struct s_1406b7ae0_0;
struct s_1402c5990_0;

void sub_1406b7ae0(struct s_1406b7ae0_0 *a1, struct s_1406b7ae0_1 *a2);

#ifdef __cplusplus
}
#endif
