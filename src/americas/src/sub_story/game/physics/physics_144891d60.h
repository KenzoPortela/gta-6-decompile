#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144891d60_32 s_1445469d0_0

struct s_144891d60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144891d60_0) == 276, "");

struct s_144891d60_0;

int32_t sub_144891d60(struct s_144891d60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
