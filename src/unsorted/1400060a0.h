#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144792130_0 s_140005030_0

struct s_1400060a0_1 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400060a0_1) == 88, "");

struct s_1400060a0_1;
struct s_140005030_0;

__regs_t sub_1400060a0(struct s_144792130_0 *a1, struct s_1400060a0_1 *a2);

#ifdef __cplusplus
}
#endif
