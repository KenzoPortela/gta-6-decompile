#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140165c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165c30_0) == 40, "");

struct s_140165c30_0;

void *sub_140165c30(struct s_140165c30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
