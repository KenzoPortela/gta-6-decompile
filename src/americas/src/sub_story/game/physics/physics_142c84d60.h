#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c84d60_32 s_14012f0c0_34

struct s_142c84d60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c84d60_0) == 24, "");

struct s_142c84d60_0;

int32_t sub_142c84d60(struct s_142c84d60_0 *a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
