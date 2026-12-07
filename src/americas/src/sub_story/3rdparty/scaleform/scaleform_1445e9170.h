#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e9170_1 s_140014c20_0

struct s_1445e9170_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9170_0) == 16, "");

struct s_1445e9170_0;
struct s_140014c20_0;

void sub_1445e9170(struct s_1445e9170_0 *a1, struct s_1445e9170_1 *a2);

#ifdef __cplusplus
}
#endif
