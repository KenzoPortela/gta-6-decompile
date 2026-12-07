#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074ba20_32 s_140001440_32

struct s_14074ba20_0 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ba20_0) == 1016, "");

struct s_14074ba20_0;

int32_t sub_14074ba20(struct s_14074ba20_0 *a1);

#ifdef __cplusplus
}
#endif
