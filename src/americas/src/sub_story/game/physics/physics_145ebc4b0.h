#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ebc4b0_2 s_144bac770_35

struct s_145ebc4b0_0 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[44];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebc4b0_0) == 420, "");

struct s_145ebc4b0_0;
struct s_144bac770_35;

int32_t sub_145ebc4b0(struct s_145ebc4b0_0 *a1, uint64_t a2, struct s_145ebc4b0_2 *a3);

#ifdef __cplusplus
}
#endif
