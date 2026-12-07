#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418cd720_33 s_1400016d0_33
#define s_1418cd920_0 s_1400016d0_33
#define s_1418cda10_0 s_1400016d0_33
#define s_1418cda10_1 s_140013e80_0
#define s_1418cd720_0 s_1402529b0_3
#define s_1418cd720_1 s_140e9e6c0_1
#define s_1418cd920_1 s_1418cd720_1
#define s_1418cd720_32 s_140004220_32
#define s_1418cd920_32 s_140001440_32
#define s_1418cd920_33 s_140422260_33
#define s_1418cd9f0_32 s_140077fc0_33
#define s_1418cda10_2 s_140057c80_38
#define s_1418cda10_32 s_140003340_34
#define s_1418cda10_34 s_140422260_33
#define s_1418cda10_35 s_1400019e0_34
#define s_1418cda10_36 s_140001440_34
#define s_1418cda10_37 s_1400019e0_34

struct s_1418cda10_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cda10_33) == 88, "");

struct s_1402529b0_3;
struct s_140e9e6c0_1;
struct s_1400016d0_33;
struct s_140e9e6c0_1;
struct s_1400016d0_33;
struct s_140013e80_0;
struct s_140057c80_38;

extern uint64_t g_149e48938;
extern uint64_t g_149e48988;

void sub_1418cd720(struct s_1418cd720_0 *a1, struct s_1418cd720_1 *a2);
void sub_1418cd920(struct s_1418cd920_0 *a1, struct s_1418cd920_1 *a2, uint8_t a3, uint8_t a4);
int8_t sub_1418cd9f0(uint32_t a1);
int32_t sub_1418cda10(struct s_1418cda10_0 *a1, struct s_1418cda10_1 *a2, struct s_1418cda10_2 *a3);

#ifdef __cplusplus
}
#endif
