#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140511140_33 s_14004cba0_33
#define s_140511140_34 s_14001b020_1

struct s_140511140_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511140_0) == 16, "");
struct s_140511140_32 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511140_32) == 1256, "");

struct s_140511140_0;

extern uint64_t g_1499ab1c0;

void sub_140511140(struct s_140511140_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
