#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d62d70_34 s_1400016d0_33
#define s_140d62d70_0 s_14074f330_0
#define s_140d630c0_0 s_14074f330_0
#define s_140d630c0_3 s_140d62d70_32
#define s_140d62d70_33 s_140025f40_2
#define s_140d631d0_1 s_140001550_33

struct s_140d62d70_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62d70_32) == 32, "");
struct s_140d63050_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63050_32) == 1640, "");
struct s_140d63050_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63050_33) == 40, "");
struct s_140d63050_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[956];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63050_34) == 1172, "");

struct s_14074f330_0;
struct s_14074f330_0;
struct s_140d62d70_32;
struct s_140001550_33;

extern uint32_t g_14a02e020;
extern uint32_t g_14a02e024;

void sub_140d62d70(struct s_140d62d70_0 *a1, uint128_t a2, struct s_140d631d0_1 *a3, uint8_t a4);
float sub_140d63030(float a1);
void sub_140d63050(uint32_t a1);
void sub_140d630c0(struct s_140d630c0_0 *a1, float a2, float a3, struct s_140d630c0_3 *a4);

#ifdef __cplusplus
}
#endif
