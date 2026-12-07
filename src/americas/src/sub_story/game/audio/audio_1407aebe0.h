#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407aebe0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[67];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aebe0_0) == 205, "");

struct s_1407aebe0_0;

float sub_1407aebe0(struct s_1407aebe0_0 *a1);

#ifdef __cplusplus
}
#endif
