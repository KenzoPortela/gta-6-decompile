#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca3210_33 s_1400016d0_33
#define s_141ca3210_32 s_1400525e0_35
#define s_141ca3210_1 s_1403c66a0_1
#define s_141ca3210_34 s_1409602b0_34
#define s_141ca3210_35 s_1405cc360_34

struct s_141ca3210_0 {
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64;
    uint8_t _pad_0x958[64];
    union { uint32_t f0x998_32; float f0x998_f32; };
    uint8_t _pad_0x99c[510];
    uint8_t f0xb9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca3210_0) == 2971, "");

struct s_141ca3210_0;
struct s_1403c66a0_1;

uint64_t sub_141ca3210(struct s_141ca3210_0 *a1, struct s_141ca3210_1 *a2);

#ifdef __cplusplus
}
#endif
