#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141063fd0_0 s_1402a36a0_32

struct s_141063fc0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141063fc0_1) == 72, "");

struct s_141063fc0_1;
struct s_1402a36a0_32;

uint64_t sub_141063fc0(void *a1, struct s_141063fc0_1 *a2);
void sub_141063fd0(struct s_141063fd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
