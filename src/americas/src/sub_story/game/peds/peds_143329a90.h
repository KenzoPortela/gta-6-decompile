#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143329a90_32 s_1433069a0_0
#define s_143329a90_33 s_143306cb0_32
#define s_145059fe0_0 s_14019bbb0_0

struct s_143329a90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329a90_1) == 32, "");

struct s_143329a90_1;
struct s_14019bbb0_0;

uint64_t sub_143329a90(struct s_145059fe0_0 *a1, struct s_143329a90_1 *a2);

#ifdef __cplusplus
}
#endif
