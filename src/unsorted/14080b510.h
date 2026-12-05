#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080b510_0 s_14080b4b0_0
#define s_14080b510_32 s_140014c20_0
#define s_14080b510_33 s_140003fc0_36

struct s_14080b510_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b510_1) == 16, "");

struct s_14080b4b0_0;
struct s_14080b510_1;

void *sub_14080b510(struct s_14080b510_0 *a1, struct s_14080b510_1 *a2);

#ifdef __cplusplus
}
#endif
