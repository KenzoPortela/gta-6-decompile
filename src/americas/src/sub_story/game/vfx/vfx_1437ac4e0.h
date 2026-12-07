#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ac4e0_0 s_1400016d0_33
#define s_1437ac4e0_1 s_140001440_32

struct s_1437ac4e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[820];
    uint8_t f0x34c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ac4e0_32) == 845, "");

struct s_1400016d0_33;
struct s_140001440_32;

int8_t sub_1437ac4e0(struct s_1437ac4e0_0 *a1, struct s_1437ac4e0_1 *a2);

#ifdef __cplusplus
}
#endif
