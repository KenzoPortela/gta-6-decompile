#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142652010_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[2];
    uint16_t f0xe2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142652010_1) == 228, "");

struct s_142652010_1;

void sub_142652010(uint64_t a1, struct s_142652010_1 *a2);

#ifdef __cplusplus
}
#endif
