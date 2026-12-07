#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bae970_1 s_142bae7d0_0

struct s_142bae7d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bae7d0_0) == 48, "");

struct s_142bae7d0_0;
struct s_142bae7d0_0;

void sub_142bae7d0(struct s_142bae7d0_0 *a1);
void sub_142bae970(uint64_t a1, struct s_142bae970_1 *a2);

#ifdef __cplusplus
}
#endif
