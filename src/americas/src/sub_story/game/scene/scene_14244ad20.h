#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244ad20_32 s_140001440_34

struct s_14244ad20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244ad20_0) == 56, "");

struct s_14244ad20_0;

void sub_14244ad20(struct s_14244ad20_0 *a1);

#ifdef __cplusplus
}
#endif
