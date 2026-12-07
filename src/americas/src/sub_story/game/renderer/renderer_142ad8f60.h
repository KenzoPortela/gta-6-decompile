#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad8f60_32 s_1400095e0_32

struct s_142ad8f60_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad8f60_0) == 304, "");

struct s_142ad8f60_0;

void sub_142ad8f60(struct s_142ad8f60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
