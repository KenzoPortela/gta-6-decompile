#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a3030_32 s_140082520_32

struct s_1416a3030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[708];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3030_0) == 760, "");

struct s_1416a3030_0;

int8_t sub_1416a3030(struct s_1416a3030_0 *a1);

#ifdef __cplusplus
}
#endif
