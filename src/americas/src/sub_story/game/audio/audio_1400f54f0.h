#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f54f0_0 s_140004c80_0
#define s_1400f54f0_16 s_1400f5200_16

struct s_1400f54f0_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f54f0_32) == 36, "");

struct s_140004c80_0;

void sub_1400f54f0(struct s_1400f54f0_0 *a1);

#ifdef __cplusplus
}
#endif
