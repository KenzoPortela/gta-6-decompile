#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b23e0_32 s_144ffd520_32

struct s_1455b23e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b23e0_1) == 44, "");

struct s_1455b23e0_1;

int8_t sub_1455b23e0(uint64_t a1, struct s_1455b23e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
