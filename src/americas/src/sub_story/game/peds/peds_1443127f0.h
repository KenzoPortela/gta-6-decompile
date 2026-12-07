#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443127f0_32 s_140001440_34
#define s_1443127f0_33 s_140002320_36
#define s_1443127f0_34 s_140001440_34

struct s_1443127f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443127f0_0) == 60, "");
#define s_1443127f0_35 class_146528920

struct s_1443127f0_0;

void sub_1443127f0(struct s_1443127f0_0 *a1);

#ifdef __cplusplus
}
#endif
