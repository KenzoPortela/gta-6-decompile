#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141292eb0_0 s_14002d460_32
#define s_141292ef0_0 s_1401d36d0_35

struct s_141292eb0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141292eb0_1) == 72, "");
struct s_141292eb0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141292eb0_32) == 88, "");

struct s_14002d460_32;
struct s_141292eb0_1;
struct s_1401d36d0_35;

void sub_141292eb0(struct s_141292eb0_0 *a1, struct s_141292eb0_1 *a2, uint32_t a3);
float sub_141292ef0(struct s_141292ef0_0 *a1);

#ifdef __cplusplus
}
#endif
