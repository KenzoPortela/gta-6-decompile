#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142facc90_32 s_140001440_34
#define s_142facc90_33 s_140001440_34
#define s_142facc90_34 s_140001440_34

struct s_142facc90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142facc90_0) == 44, "");

struct s_142facc90_0;

void sub_142facc90(struct s_142facc90_0 *a1);

#ifdef __cplusplus
}
#endif
