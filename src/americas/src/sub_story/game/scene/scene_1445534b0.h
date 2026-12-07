#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445534b0_0 s_1416918b0_0

struct s_1445534b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445534b0_32) == 24, "");
struct s_1445534b0_33 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[120];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445534b0_33) == 204, "");

struct s_1416918b0_0;

void sub_1445534b0(struct s_1445534b0_0 *a1);

#ifdef __cplusplus
}
#endif
