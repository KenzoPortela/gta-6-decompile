#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14457fee0_33 s_14457fee0_1

struct s_14457fee0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457fee0_0) == 72, "");
struct s_14457fee0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457fee0_1) == 16, "");
struct s_14457fee0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457fee0_32) == 32, "");

struct s_14457fee0_0;
struct s_14457fee0_1;

void sub_14457fee0(struct s_14457fee0_0 *a1, struct s_14457fee0_1 *a2);

#ifdef __cplusplus
}
#endif
