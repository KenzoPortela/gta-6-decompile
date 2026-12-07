#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141345e30_0 s_1400016d0_33
#define s_141345e30_1 s_14002cd70_0
#define s_141345e30_40 s_14002eb40_47
#define s_141345e30_2 s_140619080_35
#define s_141345e30_33 s_140619080_35
#define s_141345e30_34 s_140351040_33
#define s_141345e30_35 s_140001440_32
#define s_141345e30_36 s_140001440_32
#define s_141345e30_39 s_140096f50_160
#define s_141345e30_41 s_140104090_38

struct s_141345e30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345e30_32) == 343, "");
struct s_141345e30_38 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[84];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345e30_38) == 136, "");
#define s_141345e30_37 class_14667ad00

struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_140619080_35;

extern uint8_t g_1492e151c[];
extern uint32_t g_1492e1520;

int8_t sub_141345e30(struct s_141345e30_0 *a1, struct s_141345e30_1 *a2, struct s_141345e30_2 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
