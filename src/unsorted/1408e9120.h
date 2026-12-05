#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e9250_1 s_140173500_0
#define s_14402f1c0_1 s_14000e2a0_40
#define s_144dda200_0 s_1400535c0_34

struct s_1408e9120_32 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9120_32) == 2328, "");
struct s_1408e9250_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e9250_32) == 72, "");

struct class_1461a9480;
struct class_1461b2890;
struct s_140173500_0;
struct s_14000e2a0_40;
struct s_1400535c0_34;

uint64_t sub_1408e9240(struct s_144dda200_0 *a1);
int8_t sub_1408e9280(uint32_t a1, struct s_14402f1c0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
