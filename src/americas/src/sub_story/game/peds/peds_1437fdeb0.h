#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437fdeb0_32 s_140003fc0_0
#define s_1437fdeb0_33 s_1400019e0_34

struct s_1437fdeb0_0 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[1824];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fdeb0_0) == 2168, "");

struct s_1437fdeb0_0;

void sub_1437fdeb0(struct s_1437fdeb0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
