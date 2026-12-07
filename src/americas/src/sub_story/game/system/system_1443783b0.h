#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443783b0_32 s_140001550_33

struct s_1443783b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443783b0_0) == 24, "");

struct s_1443783b0_0;

void *sub_1443783b0(struct s_1443783b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
