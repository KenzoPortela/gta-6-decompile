#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c9aa0_0 s_14000bb80_33

struct s_1413c9ad0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9ad0_0) == 32, "");

struct s_14000bb80_33;
struct s_1413c9ad0_0;

struct s_1413c9ad0_0 *sub_1413c9aa0(struct s_1413c9aa0_0 *a1);
uint64_t sub_1413c9ad0(struct s_1413c9ad0_0 *a1);

#ifdef __cplusplus
}
#endif
