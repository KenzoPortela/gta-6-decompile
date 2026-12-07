#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f6e1f0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6e1f0_32) == 32, "");
struct s_142f6e1f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6e1f0_33) == 90, "");

void sub_142f6e1f0(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
