#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d440b0_0 s_1401f45a0_32
#define s_141d440b0_32 s_141d3f780_32
#define s_141d440b0_34 s_14001b020_1
#define s_141d440b0_35 s_140006c10_32

struct s_141d440b0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d440b0_33) == 32, "");

struct s_1401f45a0_32;

void *sub_141d440b0(struct s_141d440b0_0 *a1);

#ifdef __cplusplus
}
#endif
