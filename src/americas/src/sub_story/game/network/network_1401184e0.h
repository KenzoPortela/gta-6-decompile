#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401184e0_0 {
    uint8_t _pad_0x0[2360];
    uint32_t f0x938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401184e0_0) == 2364, "");
struct s_1401184e0_32 {
    uint8_t _pad_0x0[134064];
    uint64_t f0x20bb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401184e0_32) == 134072, "");
struct s_1401184e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401184e0_33) == 161, "");

struct s_1401184e0_0;

void sub_1401184e0(struct s_1401184e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
