#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006abe0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[92];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006abe0_0) == 269, "");
struct s_14006abe0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006abe0_32) == 164, "");

struct s_14006abe0_0;

void sub_14006abe0(struct s_14006abe0_0 *a1);

#ifdef __cplusplus
}
#endif
