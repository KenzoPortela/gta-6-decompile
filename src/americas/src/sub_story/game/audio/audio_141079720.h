#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141079730_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079730_0) == 28, "");

struct s_141079730_0;

void sub_141079720(uint64_t a1, struct s_141079730_0 *a2);
struct s_141079730_0 *sub_141079730(struct s_141079730_0 *a1);

#ifdef __cplusplus
}
#endif
