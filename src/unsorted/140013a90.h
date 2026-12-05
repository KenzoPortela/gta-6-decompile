#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140013a90_33 s_140001440_34

struct s_140013a90_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[14416];
    uint32_t f0x3898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013a90_0) == 14492, "");
struct s_140013a90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013a90_1) == 16, "");
struct s_140013a90_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013a90_32) == 196, "");
struct s_140013a90_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013a90_34) == 2208, "");

struct s_140013a90_0;
struct s_140013a90_1;

uint64_t sub_140013a90(struct s_140013a90_0 *a1, struct s_140013a90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
