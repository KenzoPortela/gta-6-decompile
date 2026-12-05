#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140695b10_33 s_14000e2a0_37

struct s_140695b10_32 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140695b10_32) == 1792, "");

void *sub_140695b10(void *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
