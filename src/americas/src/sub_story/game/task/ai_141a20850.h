#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a20850_1 s_1408b1e60_1
#define s_141a20850_32 s_140001550_32
#define s_141a20850_33 s_140003a10_33
#define s_141a20850_34 s_140003fc0_33
#define s_141a20850_35 s_140003a10_33

struct s_141a20850_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[52];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[76];
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[236];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint16_t f0x1e0_16;
            uint8_t _pad_0x1e2[6];
            uint64_t f0x1e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a20850_0) == 496, "");

struct s_141a20850_0;
struct s_1408b1e60_1;

struct s_141a20850_0 *sub_141a20850(struct s_141a20850_0 *a1, struct s_141a20850_1 *a2);

#ifdef __cplusplus
}
#endif
