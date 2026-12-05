#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032fc40_33 s_14004cba0_33
#define s_14032fc40_34 s_14001b020_1

struct s_14032fc40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032fc40_0) == 16, "");
struct s_14032fc40_32 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032fc40_32) == 1656, "");

struct s_14032fc40_0;

void sub_14032fc40(struct s_14032fc40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
