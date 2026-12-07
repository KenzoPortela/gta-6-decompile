#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140300670_32 s_14004cb50_0

struct s_140300670_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140300670_0) == 64, "");

struct s_140300670_0;

void *sub_140300670(struct s_140300670_0 *a1);

#ifdef __cplusplus
}
#endif
