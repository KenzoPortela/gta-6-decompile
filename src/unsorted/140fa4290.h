#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa42a0_0 s_140544730_40

struct s_140fa4290_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4290_1) == 72, "");

struct s_140fa4290_1;
struct s_140544730_40;

uint64_t sub_140fa4290(void *a1, struct s_140fa4290_1 *a2);
void sub_140fa42a0(struct s_140fa42a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
