#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ae2140_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae2140_0) == 16, "");
struct s_141ae2140_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae2140_32) == 145, "");

struct s_141ae2140_0;

void sub_141ae2140(struct s_141ae2140_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
