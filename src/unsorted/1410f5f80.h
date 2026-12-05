#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f5f80_32 s_1400095a0_32
#define s_1410f5f80_34 s_140052c00_37

struct s_1410f5f80_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5f80_33) == 341, "");

void *sub_1410f5f80(uint32_t a1);

#ifdef __cplusplus
}
#endif
