#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd7c20_1 s_140007210_32

struct s_145cd7c20_0 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd7c20_0) == 548, "");

struct s_145cd7c20_0;
struct s_140007210_32;

void sub_145cd7c20(struct s_145cd7c20_0 *a1, struct s_145cd7c20_1 *a2);

#ifdef __cplusplus
}
#endif
