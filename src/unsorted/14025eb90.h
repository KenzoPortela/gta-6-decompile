#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14025eb90_1 {
    uint8_t _pad_0x0[290];
    uint8_t f0x122_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025eb90_1) == 291, "");

struct s_14025eb90_1;

void sub_14025eb90(uint64_t a1, struct s_14025eb90_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
