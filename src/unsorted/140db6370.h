#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db6370_0 s_140001440_32
#define s_140db6440_32 s_140d95960_45
#define s_140db6440_33 s_140014c20_0

struct s_140db6370_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[940];
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6370_32) == 968, "");

struct s_140001440_32;

void sub_140db6370(struct s_140db6370_0 *a1);
int32_t sub_140db6440(uint32_t a1);

#ifdef __cplusplus
}
#endif
