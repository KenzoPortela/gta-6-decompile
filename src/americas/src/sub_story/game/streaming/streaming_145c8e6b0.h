#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8e6b0_1 s_1400548c0_2
#define s_145c8e6b0_32 s_1414b5280_32

struct s_145c8e6b0_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8e6b0_0) == 320, "");

struct s_145c8e6b0_0;
struct s_1400548c0_2;

void sub_145c8e6b0(struct s_145c8e6b0_0 *a1, struct s_145c8e6b0_1 *a2);

#ifdef __cplusplus
}
#endif
