#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140de72d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[92];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[101];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de72d0_0) == 230, "");

struct s_140de72d0_0;

struct s_140de72d0_0 *sub_140de72d0(struct s_140de72d0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
