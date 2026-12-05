#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050ba80_32 s_1400016d0_33
#define s_14050bac0_0 s_1400016d0_33
#define s_14050bbd0_32 s_1400016d0_33
#define s_14050bc80_32 s_1400016d0_33
#define s_14050bd30_32 s_1400016d0_33
#define s_14050be40_32 s_1400016d0_33
#define s_14050bfb0_32 s_1400016d0_33
#define s_14050ba40_0 s_14050b920_0
#define s_14050ba80_0 s_14050b920_0
#define s_14050bbd0_0 s_14050b920_0
#define s_14050bc80_0 s_14050b920_0
#define s_14050bd30_0 s_14050b920_0
#define s_14050be40_0 s_14050b920_0
#define s_14050bfb0_0 s_14050b920_0
#define s_14050bac0_33 s_140003c30_33
#define s_14050bac0_34 s_14014ea20_32
#define s_14050bb20_33 s_1400cbc00_35
#define s_14050bbd0_34 s_14014da20_63
#define s_14050bfb0_33 s_14016a500_39
#define s_14050bfb0_34 s_140001440_34
#define s_14050bfb0_35 s_140002320_36
#define s_14050bfb0_36 s_140001440_34
#define s_14050bfb0_37 s_1400019e0_34
#define s_1450718c0_0 s_1400016d0_33
#define s_145324730_0 s_145324580_0
#define s_145324580_0 s_140d885d0_0

struct s_14050b920_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[111];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint32_t f0x144_32;
    uint8_t _pad_0x148[24];
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint32_t f0x164_32;
    uint8_t _pad_0x168[1460];
    uint8_t f0x71c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050b920_0) == 1821, "");
struct s_14050bac0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bac0_32) == 4232, "");
struct s_14050bb20_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bb20_32) == 204, "");
struct s_14050bb70_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bb70_0) == 40, "");
struct s_14050bbd0_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bbd0_33) == 4224, "");
struct s_14050bd30_33 {
    uint8_t _pad_0x0[1441];
    uint8_t f0x5a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050bd30_33) == 1442, "");
struct s_14050be40_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050be40_33) == 4224, "");
struct s_14050be40_34 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[8];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[12];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050be40_34) == 448, "");

struct s_14050b920_0;
struct s_14050b920_0;
struct s_14050b920_0;
struct s_1400016d0_33;
struct s_14050bb70_0;
struct s_14050b920_0;
struct s_14050b920_0;
struct s_14050b920_0;
struct s_14050b920_0;
struct s_14050b920_0;
struct s_1400016d0_33;
struct s_140d885d0_0;

extern uint32_t g_1499fd020;
extern uint32_t g_14a9ad784;
extern uint32_t g_14a9ad788;
extern uint32_t g_14a9ad78c;
extern uint32_t g_14a9ad798;
extern uint32_t g_14a9ad8d8;
extern uint32_t g_14a9ad908;
extern uint32_t g_14a9ad90c;
extern uint32_t g_14a9ae16c;

void sub_14050b920(struct s_14050b920_0 *a1);
uint64_t sub_14050b990(struct s_145324730_0 *a1);
int8_t sub_14050b9b0(struct s_1450718c0_0 *a1);
void sub_14050b9d0(struct s_14050ba40_0 *a1);
void sub_14050ba00(void *a1);
void sub_14050ba40(struct s_14050ba40_0 *a1);
void sub_14050ba80(struct s_14050ba80_0 *a1);
int8_t sub_14050bac0(struct s_14050bac0_0 *a1);
uint64_t sub_14050bb20(uint32_t a1);
void sub_14050bb70(struct s_14050bb70_0 *a1);
void sub_14050bbd0(struct s_14050bbd0_0 *a1);
void sub_14050bc80(struct s_14050bc80_0 *a1);
int32_t sub_14050bd30(struct s_14050bd30_0 *a1);
float sub_14050be40(struct s_14050be40_0 *a1);
void sub_14050bfb0(struct s_14050bfb0_0 *a1);

#ifdef __cplusplus
}
#endif
