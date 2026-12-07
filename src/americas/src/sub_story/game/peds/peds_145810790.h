#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145810810_0 s_14001b020_1

struct s_145810790_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[48];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[56];
    uint64_t f0xa4_64;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145810790_0) == 184, "");

struct s_145810790_0;
struct s_14001b020_1;

struct s_145810790_0 *sub_145810790(struct s_145810790_0 *a1);
struct s_145810810_0 *sub_145810810(struct s_145810810_0 *a1);

#ifdef __cplusplus
}
#endif
