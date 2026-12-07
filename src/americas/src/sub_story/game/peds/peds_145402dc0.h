#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145402dc0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[3448];
    uint32_t f0xe14_32;
    uint64_t f0xe18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145402dc0_0) == 3616, "");
struct s_145402dc0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145402dc0_32) == 64, "");
#define s_145402dc0_33 class_1464de9c0
#define s_145402dc0_34 class_1464de9c0

struct s_14087fda0_2;
struct s_145402dc0_0;

void sub_145402dc0(struct s_145402dc0_0 *a1, struct s_14087fda0_2 *a2);

#ifdef __cplusplus
}
#endif
