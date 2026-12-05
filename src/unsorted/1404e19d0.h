#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e19d0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[196];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[4];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[4];
    uint8_t f0x204_8;
    uint8_t f0x205_8;
    uint8_t _pad_0x206[1];
    uint8_t f0x207_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e19d0_0) == 520, "");
struct s_1404e19d0_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e19d0_1) == 160, "");

struct s_1404e19d0_0;
struct s_1404e19d0_1;

void sub_1404e19d0(struct s_1404e19d0_0 *a1, struct s_1404e19d0_1 *a2);

#ifdef __cplusplus
}
#endif
