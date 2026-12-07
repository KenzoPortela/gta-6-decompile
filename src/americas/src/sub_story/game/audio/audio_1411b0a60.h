#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b0a60_0 s_14002d460_32

struct s_1411b0a60_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0a60_1) == 80, "");

struct s_14002d460_32;
struct s_1411b0a60_1;

void sub_1411b0a60(struct s_1411b0a60_0 *a1, struct s_1411b0a60_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
