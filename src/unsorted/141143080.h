#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141143080_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143080_32) == 16, "");

struct s_1411430c0_0;

uint64_t sub_141143080(uint32_t a1, uint8_t a2);
void sub_1411430b0(struct s_1411430c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
