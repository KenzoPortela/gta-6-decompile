#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141483450_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483450_0) == 122, "");

struct s_141483450_0;

struct s_141483450_0 *sub_141483450(struct s_141483450_0 *a1);

#ifdef __cplusplus
}
#endif
