#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d471c0_0 s_1401004e0_33

struct s_143d470a0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d470a0_0) == 308, "");

struct s_143d470a0_0;
struct s_1401004e0_33;

void sub_143d470a0(struct s_143d470a0_0 *a1, void *a2);
void sub_143d471b0(struct s_143d471c0_0 *a1, void *a2);
void sub_143d471c0(struct s_143d471c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
