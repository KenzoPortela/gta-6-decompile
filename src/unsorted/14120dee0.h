#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120dee0_33 s_1400b87a0_0
#define s_14120df70_0 s_14031f860_0

struct s_14120dee0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120dee0_32) == 64, "");

struct s_1403504e0_0;
struct s_14031f860_0;

extern uint64_t g_148568330;

void *sub_14120dee0(struct s_1403504e0_0 *a1);
uint64_t sub_14120df70(struct s_14120df70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
