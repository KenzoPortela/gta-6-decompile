#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc9bc0_35 s_1400016d0_33
#define s_142cc9bc0_32 s_1406817a0_32
#define s_142cc9bc0_33 s_140001440_34
#define s_142cc9bc0_34 s_140001440_32
#define s_142cc9bc0_37 s_140080b90_33

struct s_142cc9bc0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc9bc0_1) == 272, "");
struct s_142cc9bc0_36 {
    uint8_t _pad_0x0[21764];
    uint32_t f0x5504_32;
    uint64_t f0x5508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc9bc0_36) == 21776, "");

struct s_142cc9bc0_1;

void class_146363dc0__vf19(uint64_t a1, struct s_142cc9bc0_1 *a2);

#ifdef __cplusplus
}
#endif
