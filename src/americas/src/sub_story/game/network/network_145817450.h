#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145817460_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145817460_0) == 152, "");

struct s_145817460_0;

void sub_145817450(uint64_t a1, struct s_145817460_0 *a2);
struct s_145817460_0 *sub_145817460(struct s_145817460_0 *a1);

#ifdef __cplusplus
}
#endif
