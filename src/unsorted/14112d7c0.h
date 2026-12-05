#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112d7c0_0 s_140145b90_0

struct s_14112d7c0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d7c0_32) == 28, "");

struct s_140145b90_0;

void sub_14112d7c0(struct s_14112d7c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
