#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141281d90_32 s_140001440_32

struct s_141281d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281d90_0) == 64, "");

struct s_141281d90_0;

int32_t sub_141281d90(struct s_141281d90_0 *a1);

#ifdef __cplusplus
}
#endif
