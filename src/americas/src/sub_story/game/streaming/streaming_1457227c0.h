#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457227c0_32 s_140c6ba00_32

struct s_1457227c0_0 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457227c0_0) == 584, "");

struct s_1457227c0_0;

void sub_1457227c0(struct s_1457227c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
