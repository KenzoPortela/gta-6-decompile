#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ef860_0 s_1401ea720_1
#define s_144da64b0_0 s_1400525e0_35

struct s_1400bd960_32 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd960_32) == 680, "");

struct s_1401ea720_1;
struct s_1400525e0_35;

uint64_t sub_1400bd960(void *a1, struct s_1401ef860_0 *a2, struct s_144da64b0_0 *a3);

#ifdef __cplusplus
}
#endif
