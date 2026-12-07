#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456a7b00_0 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a7b00_0) == 129, "");

struct s_1456a7b00_0;

void sub_1456a7b00(struct s_1456a7b00_0 *a1);

#ifdef __cplusplus
}
#endif
