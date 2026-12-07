#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14364d8d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364d8d0_0) == 52, "");

struct s_14364d8d0_0;

struct s_14364d8d0_0 *sub_14364d890(void);
void sub_14364d8c0(uint64_t a1, struct s_14364d8d0_0 *a2);
struct s_14364d8d0_0 *sub_14364d8d0(struct s_14364d8d0_0 *a1);

#ifdef __cplusplus
}
#endif
