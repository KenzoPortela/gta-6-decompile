#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b17410_33 s_1400016d0_33
#define s_140b178b0_32 s_1400016d0_33
#define s_140b17410_1 s_140067360_1
#define s_140b17390_32 s_140001440_32
#define s_140b17410_32 s_140544730_40
#define s_140b17410_35 s_1404f7fd0_16
#define s_140b17890_0 s_1401180c0_34
#define s_140b18000_1 s_140005a50_0
#define s_140b18000_2 s_14001b8c0_0

struct s_140b17390_33 {
    uint8_t _pad_0x0[10744];
    uint32_t f0x29f8_32;
    uint8_t _pad_0x29fc[42];
    uint8_t f0x2a26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17390_33) == 10791, "");
struct s_140b17410_34 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17410_34) == 10464, "");
struct s_140b18000_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[32];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b18000_0) == 188, "");
#define s_140b178b0_0 class_1463c6ea0

struct class_1463c30a0;
struct class_1463c4720;
struct class_1463c4cc0;
struct s_140067360_1;
struct s_1401180c0_34;
struct s_140b18000_0;
struct s_140005a50_0;
struct s_14001b8c0_0;

void sub_140b17890(struct s_140b17890_0 *a1);
void sub_140b178b0(struct class_1463c30a0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5);
void sub_140b18000(struct s_140b18000_0 *a1, struct s_140b18000_1 *a2, struct s_140b18000_2 *a3);

#ifdef __cplusplus
}
#endif
