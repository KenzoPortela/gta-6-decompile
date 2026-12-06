#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14108dca0_0 s_14005c400_0
#define s_14108dca0_32 s_14005c400_32

struct s_14108dca0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[26];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108dca0_16) == 52, "");

struct s_14005c400_0;
struct s_14108dca0_16;

struct s_14108dca0_16 *sub_14108dca0(struct s_14108dca0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
