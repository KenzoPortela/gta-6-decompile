#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406f85c0_0 s_140007210_32
#define s_1406f85c0_32 s_140040480_32
#define s_1406f8600_32 s_14001b020_1
#define s_1406f8600_34 s_14003e060_33

struct s_1406f8600_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8600_33) == 1096, "");

struct s_140007210_32;

void sub_1406f85c0(struct s_1406f85c0_0 *a1);
void sub_1406f8600(void *a1);

#ifdef __cplusplus
}
#endif
