#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528ec80_32 s_1400c0460_35
#define s_14528ec80_33 s_140006c10_32
#define s_14528ec80_34 s_140003c30_33

struct s_14528ec80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[463];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[83];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528ec80_0) == 568, "");

struct s_14528ec80_0;

void sub_14528ec80(struct s_14528ec80_0 *a1);
uint64_t sub_14528ee80(uint32_t a1);

#ifdef __cplusplus
}
#endif
