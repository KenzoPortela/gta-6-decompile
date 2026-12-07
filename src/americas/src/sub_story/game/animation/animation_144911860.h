#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144911860_16 s_1405fdec0_35

struct s_144911860_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144911860_1) == 88, "");

struct s_144911860_1;
struct s_1405fdec0_35;

struct s_144911860_16 *sub_144911860(void *a1, struct s_144911860_1 *a2);

#ifdef __cplusplus
}
#endif
