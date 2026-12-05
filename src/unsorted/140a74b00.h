#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a74b00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74b00_0) == 32, "");

struct s_140a74b00_0;

void sub_140a74b00(struct s_140a74b00_0 *a1);

#ifdef __cplusplus
}
#endif
