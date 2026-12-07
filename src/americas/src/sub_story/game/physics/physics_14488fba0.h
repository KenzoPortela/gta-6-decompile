#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14488fba0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[156];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488fba0_0) == 280, "");

struct s_14488fba0_0;

void sub_14488fba0(struct s_14488fba0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
