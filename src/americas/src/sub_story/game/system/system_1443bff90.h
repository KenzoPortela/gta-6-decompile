#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443bff90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bff90_0) == 18, "");

struct s_1443bff90_0;

void sub_1443bff90(struct s_1443bff90_0 *a1);

#ifdef __cplusplus
}
#endif
