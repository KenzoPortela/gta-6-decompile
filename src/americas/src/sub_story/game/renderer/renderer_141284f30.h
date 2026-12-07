#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141285030_0 s_141284f30_0
#define s_141284f30_32 s_1400262f0_0
#define s_141285030_32 s_141284f30_32
#define s_141284f30_33 s_140050480_35

struct s_141284f30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284f30_0) == 56, "");

struct s_141284f30_0;
struct s_141284f30_0;

uint64_t sub_141284f30(struct s_141284f30_0 *a1, uint64_t a2, uint32_t a3);
void *sub_141285030(struct s_141285030_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
