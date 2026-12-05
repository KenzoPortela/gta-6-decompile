#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb0110_32 s_14001b020_1
#define s_140fb0110_34 s_14001b020_1

struct s_140fb0110_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0110_0) == 1096, "");
struct s_140fb0110_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0110_33) == 320, "");

struct class_14651c9a0;

void sub_140fb0110(struct class_14651c9a0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
