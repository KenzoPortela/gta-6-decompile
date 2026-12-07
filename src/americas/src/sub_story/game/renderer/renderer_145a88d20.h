#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a88d20_32 s_1406817a0_32
#define s_145a88d20_33 s_140001440_34
#define s_145a88d20_35 s_14014da20_52

struct s_145a88d20_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88d20_1) == 272, "");
struct s_145a88d20_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88d20_34) == 4592, "");

struct s_145a88d20_1;

void *class_146367a10__vf21(uint64_t a1, struct s_145a88d20_1 *a2);

#ifdef __cplusplus
}
#endif
