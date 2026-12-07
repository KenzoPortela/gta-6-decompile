#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416708b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416708b0_0) == 77, "");

struct s_1416708b0_0;

void sub_1416708a0(uint64_t a1, struct s_1416708b0_0 *a2);
struct s_1416708b0_0 *sub_1416708b0(struct s_1416708b0_0 *a1);

#ifdef __cplusplus
}
#endif
