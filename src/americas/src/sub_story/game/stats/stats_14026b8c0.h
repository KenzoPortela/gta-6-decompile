#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026b8c0_0 s_140145b90_0

struct s_14026b8c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026b8c0_32) == 32, "");

struct s_140145b90_0;

void sub_14026b8c0(struct s_14026b8c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
