#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cf7600_32 {
    uint8_t _pad_0x0[45];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf7600_32) == 104, "");

void sub_142cf7600(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
