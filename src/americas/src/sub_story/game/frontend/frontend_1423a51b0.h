#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423a51b0_32 s_140064f50_34

struct s_1423a51b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423a51b0_0) == 24, "");

struct s_1423a51b0_0;

void *sub_1423a51b0(struct s_1423a51b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
