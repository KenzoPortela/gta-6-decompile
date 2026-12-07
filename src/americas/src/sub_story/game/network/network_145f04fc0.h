#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f04fc0_0 s_140266fd0_0
#define s_145f04fc0_1 s_140266fd0_32
#define s_145f04fc0_32 s_140266fd0_32
#define s_145f04fc0_33 s_140266fd0_32
#define s_145f04fc0_34 s_140266fd0_32

struct s_145f04fc0_35 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f04fc0_35) == 248, "");

struct s_140266fd0_0;
struct s_140266fd0_32;

void sub_145f04fc0(struct s_145f04fc0_0 *a1, struct s_145f04fc0_1 *a2);

#ifdef __cplusplus
}
#endif
