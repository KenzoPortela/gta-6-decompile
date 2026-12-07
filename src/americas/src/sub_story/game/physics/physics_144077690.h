#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144077690_0 s_142db0050_0
#define s_142db0050_0 s_1400fb5b0_0

struct s_144077690_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144077690_32) == 16, "");

struct s_1400fb5b0_0;

void sub_144077690(struct s_144077690_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
