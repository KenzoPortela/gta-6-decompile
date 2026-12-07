#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f66c0_1 s_1400189b0_35

struct s_1448f66c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f66c0_0) == 40, "");

struct s_1448f66c0_0;
struct s_1400189b0_35;

uint64_t sub_1448f66c0(struct s_1448f66c0_0 *a1, struct s_1448f66c0_1 *a2);

#ifdef __cplusplus
}
#endif
