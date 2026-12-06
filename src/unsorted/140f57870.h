#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f57880_32 s_1400016d0_33
#define s_140f57880_33 s_1402cd640_33
#define s_140f57880_34 s_140080cb0_32
#define s_140f57880_36 s_140003730_35
#define s_140f57880_37 s_140001440_34
#define s_1422f29d0_0 s_140003730_35

struct s_140f57880_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57880_35) == 144, "");

struct s_140003730_35;

extern const uint8_t g_1461a8d78[];

int32_t class_14619caa0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2);
int32_t sub_140f57880(struct s_1422f29d0_0 *a1);
int32_t sub_140f57aa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
