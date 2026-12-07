#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eddc50_0 s_1400552e0_1

struct s_144eddc50_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eddc50_32) == 148, "");

struct s_1400552e0_1;

uint64_t sub_144eddc50(struct s_144eddc50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
