#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a21970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a21970_0) == 16, "");
struct s_141a21970_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a21970_32) == 20, "");

struct s_141a21970_0;

void *sub_141a21970(struct s_141a21970_0 *a1);
float sub_141a21a00(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
