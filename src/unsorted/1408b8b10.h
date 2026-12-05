#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b8b10_0 s_1400016d0_33
#define s_1408b8b10_1 s_1400016d0_33
#define s_1408b8bd0_0 s_1400016d0_33
#define s_1408b8d70_0 s_1400016d0_33
#define s_1408b8b10_3 s_140003fc0_0
#define s_1408b8bd0_2 s_1408b8b10_3
#define s_1408b8d70_2 s_1408b8b10_3
#define s_1408b8bd0_33 s_1401ff050_33
#define s_1408b8d70_33 s_140001440_32
#define s_1408b8d70_34 s_140150220_32
#define s_1408b8d70_36 s_140051d40_34
#define s_1408b8d70_38 s_140001440_32

struct s_1408b8bd0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2182];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8bd0_32) == 2288, "");
struct s_1408b8bd0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8bd0_34) == 24, "");
struct s_1408b8bd0_35 {
    uint8_t _pad_0x0[850];
    uint8_t f0x352_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8bd0_35) == 851, "");
struct s_1408b8d70_32 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8d70_32) == 1528, "");
struct s_1408b8d70_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8d70_35) == 80, "");
struct s_1408b8d70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8d70_37) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_140003fc0_0;

void sub_1408b8b10(struct s_1408b8b10_0 *a1, struct s_1408b8b10_1 *a2, uint64_t a3, struct s_1408b8b10_3 *a4);
uint64_t sub_1408b8bd0(struct s_1408b8bd0_0 *a1, uint64_t a2, struct s_1408b8bd0_2 *a3);
void sub_1408b8d70(struct s_1408b8d70_0 *a1, uint64_t a2, struct s_1408b8d70_2 *a3);

#ifdef __cplusplus
}
#endif
