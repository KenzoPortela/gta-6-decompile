#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cd2d0_32 s_140001440_32

struct s_1407cd2d0_0 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd2d0_0) == 4488, "");
struct s_1407cd2d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd2d0_1) == 16, "");

struct s_1407cd2d0_0;
struct s_1407cd2d0_1;

void sub_1407cd2d0(struct s_1407cd2d0_0 *a1, struct s_1407cd2d0_1 *a2);

#ifdef __cplusplus
}
#endif
