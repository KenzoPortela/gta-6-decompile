#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f5270_0 s_140004c80_0
#define s_1400f5270_16 s_1400f5200_16

struct s_1400f5270_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f5270_32) == 24, "");

struct s_140004c80_0;

void sub_1400f5270(struct s_1400f5270_0 *a1);

#ifdef __cplusplus
}
#endif
