#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ddc10_32 s_1400bf7d0_0
#define s_1414ddc10_0 s_1404a2380_0
#define s_1414ddc10_3 s_14115abc0_1
#define s_1414ddc10_33 s_1400095e0_32
#define s_1414ddc10_34 s_1400cacd0_33
#define s_1414ddc10_35 s_1400095e0_32
#define s_1414ddc10_36 s_140005030_32

struct s_1414ddc10_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddc10_2) == 32, "");

struct s_1404a2380_0;
struct s_1414ddc10_2;
struct s_14115abc0_1;

void sub_1414ddc10(struct s_1414ddc10_0 *a1, void *a2, struct s_1414ddc10_2 *a3, struct s_1414ddc10_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
