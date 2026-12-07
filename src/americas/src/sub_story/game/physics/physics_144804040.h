#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144804040_32 s_1400ebd90_33
#define s_144804040_33 s_14061c460_0
#define s_144804040_34 s_14061c460_0
#define s_144804040_35 s_141991ff0_34
#define s_144804040_36 s_14001b020_1

struct s_144804040_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[472];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144804040_0) == 772, "");

struct s_144804040_0;

uint64_t sub_144804040(struct s_144804040_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
