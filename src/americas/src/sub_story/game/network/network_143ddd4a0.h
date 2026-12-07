#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ddd4a0_32 {
    uint8_t _pad_0x0[2592];
    uint32_t f0xa20_32;
    uint8_t _pad_0xa24[44];
    uint64_t f0xa50_64;
    uint8_t _pad_0xa58[8];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddd4a0_32) == 2664, "");

void sub_143ddd4a0(void);

#ifdef __cplusplus
}
#endif
