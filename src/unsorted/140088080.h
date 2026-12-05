#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140088080_1 s_140040120_33

struct s_140088080_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[116];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088080_0) == 268, "");

struct s_140088080_0;
struct s_140040120_33;

void sub_140088080(struct s_140088080_0 *a1, struct s_140088080_1 *a2);

#ifdef __cplusplus
}
#endif
