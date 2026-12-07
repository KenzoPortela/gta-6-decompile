#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebf770_32 s_14031c2f0_32
#define s_144ebf770_34 s_140fa4240_0

struct s_144ebf770_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebf770_33) == 212, "");

int32_t sub_144ebf770(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
