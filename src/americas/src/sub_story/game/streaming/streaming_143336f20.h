#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143336fa0_32 s_1433368b0_32

struct s_143336fa0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143336fa0_0) == 48, "");

struct s_143336fa0_0;

void sub_143336f20(void *a1, uint32_t a2);
void sub_143336fa0(struct s_143336fa0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
