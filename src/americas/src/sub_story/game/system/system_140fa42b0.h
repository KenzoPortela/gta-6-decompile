#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fa42b0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa42b0_1) == 72, "");
struct s_140fa42c0_0 {
    uint8_t _pad_0x0[451];
    uint8_t f0x1c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa42c0_0) == 452, "");

struct s_140fa42b0_1;
struct s_140fa42c0_0;

uint64_t sub_140fa42b0(void *a1, struct s_140fa42b0_1 *a2);
void sub_140fa42c0(struct s_140fa42c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
