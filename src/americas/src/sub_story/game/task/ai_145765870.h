#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145765870_0 s_14046d820_33

struct s_145765870_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765870_32) == 32, "");

struct s_14046d820_33;

void sub_145765870(struct s_145765870_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
