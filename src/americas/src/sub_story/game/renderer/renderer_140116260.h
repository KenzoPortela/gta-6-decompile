#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140116260_32 s_140001440_32
#define s_140116260_35 s_14002eb40_36
#define s_144fc2bb0_2 s_1401eb240_34

struct s_140116260_33 {
    uint8_t _pad_0x0[380];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116260_33) == 392, "");
struct s_140116260_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116260_34) == 40, "");

struct s_1401eb240_34;

void *sub_140116260(uint64_t a1, struct s_144fc2bb0_2 *a2);

#ifdef __cplusplus
}
#endif
