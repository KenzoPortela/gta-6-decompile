#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237fbb0_1 s_14046d820_33

struct s_14237fbb0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237fbb0_32) == 40, "");

struct s_14046d820_33;

void sub_14237fbb0(uint64_t a1, struct s_14237fbb0_1 *a2);

#ifdef __cplusplus
}
#endif
