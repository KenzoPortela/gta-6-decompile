#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fa4230_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4230_1) == 72, "");
struct s_140fa4240_0 {
    uint8_t _pad_0x0[448];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4240_0) == 449, "");

struct s_140fa4230_1;
struct s_140fa4240_0;

uint64_t sub_140fa4230(void *a1, struct s_140fa4230_1 *a2);
void sub_140fa4240(struct s_140fa4240_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
