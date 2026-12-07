#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb0f20_32 s_140545330_37

struct s_144eb0f20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb0f20_0) == 44, "");

struct s_144eb0f20_0;

void *sub_144eb0f20(struct s_144eb0f20_0 *a1);

#ifdef __cplusplus
}
#endif
