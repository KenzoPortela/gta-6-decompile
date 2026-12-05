#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d01d50_0 s_1400016d0_33

struct s_140d01d50_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[52207];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01d50_32) == 52228, "");

struct s_1400016d0_33;

void sub_140d01d50(struct s_140d01d50_0 *a1);

#ifdef __cplusplus
}
#endif
