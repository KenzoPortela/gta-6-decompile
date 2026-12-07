#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a8d970_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[392];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8d970_0) == 488, "");

struct s_141a8d970_0;

void sub_141a8d960(uint64_t a1, struct s_141a8d970_0 *a2);
struct s_141a8d970_0 *sub_141a8d970(struct s_141a8d970_0 *a1);

#ifdef __cplusplus
}
#endif
