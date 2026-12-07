#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140510d40_33 s_14004cba0_33
#define s_140510d40_34 s_14001b020_1

struct s_140510d40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510d40_0) == 16, "");
struct s_140510d40_32 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510d40_32) == 1000, "");

struct s_140510d40_0;

extern uint64_t g_1499ab0f8;

void sub_140510d40(struct s_140510d40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
