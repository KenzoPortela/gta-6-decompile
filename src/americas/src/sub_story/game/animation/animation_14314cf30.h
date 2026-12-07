#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314cf30_33 s_14000bb80_33
#define s_14314cf30_34 s_1400c3e00_32

struct s_14314cf30_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314cf30_0) == 120, "");
struct s_14314cf30_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314cf30_32) == 40, "");

struct s_14314cf30_0;

void sub_14314cf30(struct s_14314cf30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
