#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd9a40_32 s_140007de0_32

struct s_140bd9a40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4228];
    uint8_t f0x108c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd9a40_1) == 4237, "");

struct s_140bd9a40_1;

int8_t sub_140bd9a40(void *a1, struct s_140bd9a40_1 *a2);

#ifdef __cplusplus
}
#endif
