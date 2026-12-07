#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e182f0_0 s_14005b720_33
#define s_141e182f0_33 s_1400856c0_33
#define s_141e182f0_34 s_140001830_35
#define s_141e182f0_35 s_140007b80_0

struct s_141e182f0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e182f0_32) == 184, "");
struct s_141e182f0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e182f0_36) == 24, "");

struct s_14005b720_33;

void sub_141e182f0(struct s_141e182f0_0 *a1);

#ifdef __cplusplus
}
#endif
