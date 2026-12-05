#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140739230_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739230_32) == 100, "");

void sub_140739230(int32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
