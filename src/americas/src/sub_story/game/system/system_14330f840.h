#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330f840_0 s_140007de0_32
#define s_14330f840_32 s_140183fc0_32

struct s_14330f840_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f840_1) == 32, "");

struct s_140007de0_32;
struct s_14330f840_1;

void sub_14330f840(struct s_14330f840_0 *a1, struct s_14330f840_1 *a2);

#ifdef __cplusplus
}
#endif
