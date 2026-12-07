#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d4130_2 s_140143bb0_42
#define s_1422d4130_33 s_1401180c0_34
#define s_1422d4130_34 s_1402cd640_33
#define s_144fbd2b0_0 s_1401afbd0_36

struct s_1422d4130_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d4130_32) == 16, "");

struct s_140143bb0_42;
struct s_1401afbd0_36;

void sub_1422d4130(struct s_144fbd2b0_0 *a1, void *a2, struct s_1422d4130_2 *a3);

#ifdef __cplusplus
}
#endif
