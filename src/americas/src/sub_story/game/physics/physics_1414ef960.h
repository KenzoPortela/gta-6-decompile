#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ef960_0 s_1413c23b0_0

struct s_1414ef960_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ef960_1) == 24, "");

struct s_1413c23b0_0;
struct s_1414ef960_1;

void sub_1414ef960(struct s_1414ef960_0 *a1, struct s_1414ef960_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
