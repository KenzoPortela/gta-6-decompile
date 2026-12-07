#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456c98d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c98d0_0) == 56, "");

struct s_1456c98d0_0;

uint64_t sub_1456c98d0(struct s_1456c98d0_0 *a1);
void *sub_1456c9900(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
