#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e102b0_1 s_140032130_34

struct s_141e102b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint32_t f0xa_32;
    uint16_t f0xe_16;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint32_t f0x1a_32;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e102b0_0) == 32, "");

struct s_141e102b0_0;
struct s_140032130_34;

void sub_141e102b0(struct s_141e102b0_0 *a1, struct s_141e102b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
