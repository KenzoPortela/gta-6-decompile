#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141979f80_0 s_140095400_0
#define s_14197a000_32 s_14020a340_34
#define s_14197a000_33 s_14138bfe0_35
#define s_140aeb590_16 s_1406b19e0_16

struct s_14197a000_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197a000_0) == 44, "");

struct s_1406b19e0_16;
struct s_140095400_0;
struct s_14197a000_0;

struct s_140aeb590_16 *sub_141979f80(struct s_141979f80_0 *a1);
struct s_140aeb590_16 *sub_14197a000(struct s_14197a000_0 *a1);

#ifdef __cplusplus
}
#endif
