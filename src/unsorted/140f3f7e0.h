#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3f7e0_0 s_14004cb50_0
#define s_140f3f7e0_1 s_140005030_32
#define s_140f3f7e0_32 s_140003730_35
#define s_140f3f7e0_34 s_140014c60_34

struct s_140f3f7e0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f7e0_33) == 32, "");

struct s_14004cb50_0;
struct s_140005030_32;

void sub_140f3f7e0(struct s_140f3f7e0_0 *a1, struct s_140f3f7e0_1 *a2);

#ifdef __cplusplus
}
#endif
