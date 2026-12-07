#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145906f10_1 s_140214c90_1

struct s_145906f10_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[9];
    uint8_t f0x14d_8;
    uint8_t _pad_0x14e[6];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145906f10_0) == 341, "");

struct s_145906f10_0;
struct s_140214c90_1;

struct s_145906f10_0 *sub_145906f10(struct s_145906f10_0 *a1, struct s_145906f10_1 *a2);

#ifdef __cplusplus
}
#endif
