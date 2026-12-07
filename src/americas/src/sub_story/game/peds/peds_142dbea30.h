#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbea30_1 s_140845cf0_0

struct s_142dbea30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbea30_0) == 24, "");

struct s_142dbea30_0;
struct s_140845cf0_0;

void sub_142dbea30(struct s_142dbea30_0 *a1, struct s_142dbea30_1 *a2);

#ifdef __cplusplus
}
#endif
