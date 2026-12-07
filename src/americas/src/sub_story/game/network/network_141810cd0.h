#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501b560_0 s_14501b020_0

struct s_141810cd0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810cd0_1) == 88, "");

struct s_141810cd0_1;
struct s_14501b020_0;

int8_t sub_141810cd0(struct s_14501b560_0 *a1, struct s_141810cd0_1 *a2);

#ifdef __cplusplus
}
#endif
