#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f78a90_0 {
    uint8_t _pad_0x0[8900];
    uint32_t f0x22c4_32;
    uint8_t _pad_0x22c8[48];
    uint8_t f0x22f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f78a90_0) == 8953, "");

struct s_142f78a90_0;

uint64_t sub_142f78a90(struct s_142f78a90_0 *a1);

#ifdef __cplusplus
}
#endif
