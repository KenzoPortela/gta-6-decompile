#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419f2320_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[13];
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f2320_0) == 162, "");

struct s_1419f2320_0;

extern uint8_t g_1477bd008[];

void sub_1419f2320(struct s_1419f2320_0 *a1);

#ifdef __cplusplus
}
#endif
