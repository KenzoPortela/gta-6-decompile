#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140417f30_1 s_1400016d0_33
#define s_140417f30_33 s_140225300_32

struct s_140417f30_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417f30_32) == 8528, "");

struct s_1400016d0_33;
struct s_140d24360_0;

void sub_140417f30(struct s_140d24360_0 *a1, struct s_140417f30_1 *a2);

#ifdef __cplusplus
}
#endif
