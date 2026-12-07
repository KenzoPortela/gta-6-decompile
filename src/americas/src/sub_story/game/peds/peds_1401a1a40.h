#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401a1a40_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[128];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1a40_0) == 241, "");

struct s_1401a1a40_0;

uint64_t sub_1401a1a40(struct s_1401a1a40_0 *a1);

#ifdef __cplusplus
}
#endif
