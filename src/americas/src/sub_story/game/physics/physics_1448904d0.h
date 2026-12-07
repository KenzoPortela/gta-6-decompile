#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448904d0_0 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[3];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448904d0_0) == 280, "");

struct s_1448904d0_0;

void sub_1448904d0(struct s_1448904d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
