#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14094f5b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094f5b0_32) == 24, "");

void sub_14094f590(uint64_t a1, uint32_t a2, void *a3, uint32_t a4);
void sub_14094f5b0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
