#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be5290_32 s_14045dc30_0

struct s_143be5290_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be5290_0) == 56, "");

struct s_143be5290_0;

void sub_143be5290(struct s_143be5290_0 *a1, uint32_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
