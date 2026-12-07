#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d31260_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d31260_0) == 32, "");

struct s_141d31260_0;
struct s_1454f11f0_0;

void sub_141d31260(struct s_141d31260_0 *a1, struct s_1454f11f0_0 *a2);

#ifdef __cplusplus
}
#endif
