#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a05590_32 s_1406f0c70_34

struct s_143a05590_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[56];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05590_0) == 628, "");

struct s_143a05590_0;

void sub_143a05590(struct s_143a05590_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
