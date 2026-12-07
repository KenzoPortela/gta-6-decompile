#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a1e560_33 s_1400076c0_35

struct s_144a1e560_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1e560_32) == 136, "");

int8_t sub_144a1e560(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
