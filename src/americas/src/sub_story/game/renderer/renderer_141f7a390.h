#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7a390_32 s_141f7a390_16

struct s_141f7a390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7a390_0) == 48, "");
struct s_141f7a390_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7a390_16) == 48, "");

struct s_141f7a390_0;

void sub_141f7a390(struct s_141f7a390_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
