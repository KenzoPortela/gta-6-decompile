#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011d520_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011d520_0) == 56, "");

struct s_14011d520_0;

struct s_14011d520_0 *sub_14011d520(struct s_14011d520_0 *a1);

#ifdef __cplusplus
}
#endif
