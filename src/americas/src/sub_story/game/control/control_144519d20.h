#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144519d20_32 s_140040120_33

struct s_144519d20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[58];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144519d20_33) == 80, "");

void sub_144519d20(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
