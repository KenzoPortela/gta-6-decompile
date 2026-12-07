#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141081200_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[59];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081200_0) == 80, "");

struct s_141081200_0;

extern const v256_t g_146166600;

struct s_141081200_0 *sub_141081200(struct s_141081200_0 *a1);

#ifdef __cplusplus
}
#endif
