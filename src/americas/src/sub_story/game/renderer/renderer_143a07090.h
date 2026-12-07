#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a07090_0 s_1400016d0_33
#define s_143a07090_1 s_140dd8cc0_2
#define s_143a07090_32 s_140057c80_38

struct s_143a07090_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[274];
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a07090_33) == 283, "");

struct s_1400016d0_33;
struct s_140dd8cc0_2;

void sub_143a07090(struct s_143a07090_0 *a1, struct s_143a07090_1 *a2);

#ifdef __cplusplus
}
#endif
