#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b0da50_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b0da50_0) == 312, "");

struct s_142b0da50_0;

int32_t sub_142b0da50(struct s_142b0da50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
