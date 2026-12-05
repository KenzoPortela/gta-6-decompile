#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140113320_1 s_14006aff0_33

struct s_140113320_0 {
    uint8_t _pad_0x0[199];
    uint8_t f0xc7_8;
    uint8_t _pad_0xc8[2832];
    uint32_t f0xbd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140113320_0) == 3036, "");

struct s_140113320_0;
struct s_14006aff0_33;

void sub_140113320(struct s_140113320_0 *a1, struct s_140113320_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
