#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140545f50_1 s_14014ede0_38

struct s_140545f50_0 {
    uint8_t _pad_0x0[63];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545f50_0) == 64, "");

struct s_140545f50_0;
struct s_14014ede0_38;

uint64_t sub_140545f50(struct s_140545f50_0 *a1, struct s_140545f50_1 *a2);

#ifdef __cplusplus
}
#endif
