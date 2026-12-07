#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cbe830_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbe830_32) == 56, "");
struct s_142cbe830_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbe830_33) == 152, "");

void *sub_142cbe830(uint32_t a1);

#ifdef __cplusplus
}
#endif
