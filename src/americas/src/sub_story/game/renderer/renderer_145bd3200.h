#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bd3240_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd3240_0) == 208, "");

struct s_145bd3240_0;

void sub_145bd3200(void);
struct s_145bd3240_0 *sub_145bd3240(struct s_145bd3240_0 *a1);

#ifdef __cplusplus
}
#endif
