#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be2e00_32 s_144be2e00_16

struct s_144be2e00_16 {
    uint8_t _pad_0x0[4704];
    uint32_t f0x1260_32;
    uint8_t _pad_0x1264[133];
    uint8_t f0x12e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be2e00_16) == 4842, "");

void sub_144be2e00(void *a1);

#ifdef __cplusplus
}
#endif
