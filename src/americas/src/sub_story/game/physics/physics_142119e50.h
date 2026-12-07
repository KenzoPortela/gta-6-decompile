#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142119e50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142119e50_0) == 48, "");

struct s_142119e50_0;

uint64_t sub_142119e50(struct s_142119e50_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
