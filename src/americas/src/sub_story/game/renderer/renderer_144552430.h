#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144552430_32 s_1400016d0_33
#define s_144552430_1 s_140001830_35

struct s_144552430_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[104];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[1375];
    uint8_t f0x680_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144552430_0) == 1665, "");

struct s_144552430_0;
struct s_140001830_35;

void sub_144552430(struct s_144552430_0 *a1, struct s_144552430_1 *a2);

#ifdef __cplusplus
}
#endif
