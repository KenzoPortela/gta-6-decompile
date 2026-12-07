#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a5afd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a5afd0_0) == 56, "");

struct s_145a5afd0_0;

struct s_145a5afd0_0 *sub_145a5afd0(struct s_145a5afd0_0 *a1);
void *sub_145a5b010(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
