#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be7030_0 s_140001440_32

struct s_140be7030_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7030_32) == 1096, "");
struct s_140be7030_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be7030_33) == 376, "");

struct s_140001440_32;

void sub_140be7030(struct s_140be7030_0 *a1);

#ifdef __cplusplus
}
#endif
