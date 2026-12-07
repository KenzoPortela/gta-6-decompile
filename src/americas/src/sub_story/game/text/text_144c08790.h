#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c08790_1 s_140007b80_0
#define s_144c08790_34 s_140014c20_0

struct s_144c08790_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c08790_32) == 872, "");
struct s_144c08790_33 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c08790_33) == 456, "");

struct s_140007b80_0;

void sub_144c08790(void *a1, struct s_144c08790_1 *a2);

#ifdef __cplusplus
}
#endif
