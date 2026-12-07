#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6a9e0_0 s_140196350_32
#define s_141b6a9e0_1 s_14011bbf0_32
#define s_141b6a9e0_33 s_140219d90_35

struct s_141b6a9e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[552];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6a9e0_32) == 568, "");

struct s_140196350_32;
struct s_14011bbf0_32;

struct s_141b6a9e0_0 *sub_141b6a9c0(uint64_t a1, struct s_141b6a9e0_0 *a2, struct s_141b6a9e0_1 *a3);
void sub_141b6a9e0(struct s_141b6a9e0_0 *a1, struct s_141b6a9e0_1 *a2);

#ifdef __cplusplus
}
#endif
