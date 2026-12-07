#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee5120_33 s_1400b1780_35

struct s_142ee5120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5120_0) == 16, "");
struct s_142ee5120_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5120_32) == 24, "");

struct s_142ee5120_0;

uint64_t sub_142ee5120(struct s_142ee5120_0 *a1);

#ifdef __cplusplus
}
#endif
