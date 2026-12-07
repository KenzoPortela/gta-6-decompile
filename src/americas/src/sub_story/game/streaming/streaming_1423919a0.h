#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423919a0_32 s_14018ce40_0

struct s_1423919a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423919a0_0) == 48, "");

struct s_1423919a0_0;

uint64_t sub_1423919a0(struct s_1423919a0_0 *a1);

#ifdef __cplusplus
}
#endif
