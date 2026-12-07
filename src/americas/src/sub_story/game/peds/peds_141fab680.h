#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fab680_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[47];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[47];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[47];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab680_0) == 201, "");

struct s_141fab680_0;

void sub_141fab680(struct s_141fab680_0 *a1);

#ifdef __cplusplus
}
#endif
