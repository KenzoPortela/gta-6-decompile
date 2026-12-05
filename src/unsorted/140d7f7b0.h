#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d7f7b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f7b0_0) == 58, "");

struct s_140d7f7b0_0;

float sub_140d7f7b0(struct s_140d7f7b0_0 *a1, float a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
