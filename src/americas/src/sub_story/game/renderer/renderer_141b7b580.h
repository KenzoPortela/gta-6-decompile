#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b7b580_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b580_0) == 328, "");
struct s_141b7b580_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[272];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b580_1) == 328, "");

struct s_141b7b580_0;
struct s_141b7b580_1;

void sub_141b7b580(struct s_141b7b580_0 *a1, struct s_141b7b580_1 *a2);

#ifdef __cplusplus
}
#endif
