#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d45ff0_32 s_140001440_34
#define s_142d45ff0_33 s_140a5c860_35
#define s_142d45ff0_34 s_14000b5b0_33

struct s_142d45ff0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[438];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d45ff0_0) == 490, "");

struct s_142d45ff0_0;

void sub_142d45ff0(struct s_142d45ff0_0 *a1, void *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
