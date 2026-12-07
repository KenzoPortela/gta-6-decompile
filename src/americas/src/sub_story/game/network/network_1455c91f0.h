#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c91f0_32 s_14002eb40_36

struct s_1455c91f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c91f0_0) == 40, "");

struct s_1455c91f0_0;

uint64_t sub_1455c91f0(struct s_1455c91f0_0 *a1);

#ifdef __cplusplus
}
#endif
