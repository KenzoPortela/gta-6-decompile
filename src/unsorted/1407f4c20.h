#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f4c20_32 s_140001440_32
#define s_1407f4c20_33 s_14079f860_32
#define s_144e6e530_1 s_1400704c0_1

struct s_1407f4c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[124];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4c20_0) == 176, "");
struct s_1407f4da0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4da0_0) == 24, "");
struct s_1407f4da0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4da0_32) == 120, "");

struct s_1407f4c20_0;
struct s_1407f4da0_0;
struct s_1400704c0_1;

void sub_1407f4c20(struct s_1407f4c20_0 *a1);
void sub_1407f4da0(struct s_1407f4da0_0 *a1, uint32_t a2, uint64_t a3, struct s_144e6e530_1 *a4);

#ifdef __cplusplus
}
#endif
