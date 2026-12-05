#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141140bb0_32 s_140007210_32
#define s_141140bb0_33 s_140007210_32

struct s_141140bb0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140bb0_0) == 56, "");

struct s_141140bb0_0;

int8_t sub_141140bb0(struct s_141140bb0_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
