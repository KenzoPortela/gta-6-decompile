#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140450a80_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450a80_32) == 48, "");

struct s_1406b19e0_16;

struct s_1406b19e0_16 *sub_140450a80(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
