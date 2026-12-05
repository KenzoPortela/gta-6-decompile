#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140071fe0_0 s_1400535c0_34

struct s_140071fe0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[22];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[8];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[1];
            uint8_t f0x8d_8;
            uint8_t _pad_0x8e[2];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140071fe0_1) == 160, "");

struct s_1400535c0_34;
struct s_140071fe0_1;

extern uint8_t g_146c133ec;

int32_t sub_140071fe0(struct s_140071fe0_0 *a1, struct s_140071fe0_1 *a2);

#ifdef __cplusplus
}
#endif
