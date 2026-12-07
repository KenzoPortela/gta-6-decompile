#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141aaa580_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aaa580_0) == 36, "");

struct s_141aaa580_0;

struct s_141aaa580_0 *sub_141aaa580(struct s_141aaa580_0 *a1);

#ifdef __cplusplus
}
#endif
