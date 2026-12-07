#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c71ad0_32 s_140001440_32

struct s_143c71ad0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[244];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c71ad0_16) == 312, "");

struct s_143c71ad0_16;

struct s_143c71ad0_16 *sub_143c71ad0(void *a1);

#ifdef __cplusplus
}
#endif
