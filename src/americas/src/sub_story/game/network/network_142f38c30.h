#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f38c30_32 s_1402ca680_2

struct s_142f38c30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f38c30_33) == 251, "");
struct s_142f38c30_34 {
    uint8_t _pad_0x0[1043];
    uint8_t f0x413_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f38c30_34) == 1044, "");

int8_t sub_142f38c30(uint32_t a1);

#ifdef __cplusplus
}
#endif
