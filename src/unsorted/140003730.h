#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140003730_33 s_1400016d0_33
#define s_140003730_0 s_140003340_0
#define s_140003730_36 s_140001440_34
#define s_140003730_38 s_140003340_38
#define s_1436226c0_2 s_1400028d0_0

struct s_140003730_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[38];
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003730_1) == 223, "");
struct s_140003730_32 {
    uint8_t _pad_0x0[103];
    uint8_t f0x67_8;
    uint8_t _pad_0x68[5];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[15];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[14];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003730_32) == 148, "");
struct s_140003730_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003730_34) == 152, "");
struct s_140003730_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003730_35) == 28, "");
struct s_140003730_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003730_37) == 24, "");

struct s_140003340_0;
struct s_140003730_1;
struct s_1400028d0_0;

extern uint64_t g_14abbe2e8;

void sub_140003730(struct s_140003730_0 *a1, struct s_140003730_1 *a2, struct s_1436226c0_2 *a3);

#ifdef __cplusplus
}
#endif
