#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ef8f0_33 s_140006c10_32

struct s_1432ef8f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ef8f0_32) == 24, "");

uint64_t sub_1432ef8f0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
