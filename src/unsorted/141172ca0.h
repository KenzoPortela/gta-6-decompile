#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141172d20_32 s_140291880_0
#define s_141172d20_33 s_140001000_32
#define s_142ec83b0_0 s_140001440_32

struct s_141172d20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141172d20_0) == 72, "");

struct class_146396d00;
struct s_141172d20_0;
struct s_140001440_32;

uint64_t sub_141172d20(struct s_141172d20_0 *a1);

#ifdef __cplusplus
}
#endif
