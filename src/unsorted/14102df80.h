#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102df80_1 s_1400016d0_33
#define s_14102df80_33 s_14002cd70_0
#define s_14102df80_32 s_14003a110_32

struct s_14102df80_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102df80_2) == 72, "");

struct s_1400016d0_33;
struct s_14102df80_2;

uint64_t sub_14102df80(uint64_t a1, struct s_14102df80_1 *a2, struct s_14102df80_2 *a3);

#ifdef __cplusplus
}
#endif
