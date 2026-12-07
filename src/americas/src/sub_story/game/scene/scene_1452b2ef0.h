#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b2ef0_32 s_1401279b0_32
#define s_1452b2ef0_33 s_1401279b0_32
#define s_1404a7310_0 s_14018e5b0_0
#define s_1404a7310_2 s_140094bc0_1

struct s_1452b2ef0_3 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[288];
    uint16_t f0x270_16;
    uint8_t _pad_0x272[118];
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[160];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b2ef0_3) == 913, "");

struct s_14018e5b0_0;
struct s_140094bc0_1;
struct s_1452b2ef0_3;

void sub_1452b2ef0(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, struct s_1452b2ef0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
