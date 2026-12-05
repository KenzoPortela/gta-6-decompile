#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047ce80_32 s_1400016d0_33
#define s_14047ce80_0 s_14002fb50_0
#define s_14047ce80_35 s_14047ce80_34
#define s_14047ce80_36 s_14013b010_35

struct s_14047ce80_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ce80_33) == 26, "");
struct s_14047ce80_34 {
    uint8_t _pad_0x0[4885];
    uint8_t f0x1315_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ce80_34) == 4886, "");

struct s_14002fb50_0;

int32_t sub_14047ce80(struct s_14047ce80_0 *a1);

#ifdef __cplusplus
}
#endif
