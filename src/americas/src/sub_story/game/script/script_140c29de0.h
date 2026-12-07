#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c29de0_32 {
    uint8_t _pad_0x0[1216];
    uint8_t f0x4c0_8;
    uint8_t _pad_0x4c1[103];
    uint32_t f0x528_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29de0_32) == 1324, "");

uint64_t sub_140c29de0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
