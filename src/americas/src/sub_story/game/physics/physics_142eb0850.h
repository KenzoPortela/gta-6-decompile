#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_142eb0850_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb0850_1) == 16, "");

struct s_142eb0850_1;
struct s_1400704c0_1;

int32_t sub_142eb0850(uint32_t a1, struct s_142eb0850_1 *a2, struct s_144e6e530_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
