#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f2e390_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2e390_0) == 44, "");

struct s_140f2e390_0;

void sub_140f2e380(uint64_t a1, struct s_140f2e390_0 *a2);
struct s_140f2e390_0 *sub_140f2e390(struct s_140f2e390_0 *a1);

#ifdef __cplusplus
}
#endif
