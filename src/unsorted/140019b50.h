#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140019b50_32 s_140001440_32
#define s_144de8710_2 s_1420ad210_0

struct s_140019b50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[112];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint16_t f0x8c_16;
            uint16_t f0x8e_16;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[23];
            uint16_t f0xb4_16;
            uint16_t f0xb6_16;
            uint8_t _pad_0xb8[3];
            uint8_t f0xbb_8;
            uint8_t _pad_0xbc[1];
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint32_t f0x9c_32;
            uint8_t _pad1_0xa0[20];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019b50_0) == 194, "");
struct s_140019b50_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[116];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[37];
            uint8_t f0x25_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019b50_16) == 160, "");

struct s_140019b50_0;
struct s_1420ad210_0;

void sub_140019b50(struct s_140019b50_0 *a1, uint8_t a2, struct s_144de8710_2 *a3);

#ifdef __cplusplus
}
#endif
