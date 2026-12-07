#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebc4e0_2 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[165];
    uint8_t f0x3f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebc4e0_2) == 1010, "");

struct s_145ebc4e0_2;

int8_t sub_145ebc4e0(void *a1, uint64_t a2, struct s_145ebc4e0_2 *a3);

#ifdef __cplusplus
}
#endif
