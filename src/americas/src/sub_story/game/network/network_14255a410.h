#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255a410_0 s_1400016d0_33
#define s_14255a410_33 s_14089e410_0
#define s_14255a410_32 s_140480eb0_39

struct s_14255a410_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[214];
    uint16_t f0x2b1c_16;
    uint8_t f0x2b1e_8;
    uint8_t _pad_0x2b1f[1];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255a410_34) == 11043, "");

struct s_1400016d0_33;

void sub_14255a410(struct s_14255a410_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
