#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14008ee80_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[27];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ee80_0) == 42, "");

struct s_14008ee80_0;

uint64_t sub_14008ee80(struct s_14008ee80_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
