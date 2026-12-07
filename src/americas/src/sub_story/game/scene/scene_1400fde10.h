#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fde10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fde10_0) == 48, "");
struct s_1400fde10_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[260];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fde10_32) == 312, "");

struct s_1400fde10_0;

int8_t sub_1400fde10(struct s_1400fde10_0 *a1);

#ifdef __cplusplus
}
#endif
