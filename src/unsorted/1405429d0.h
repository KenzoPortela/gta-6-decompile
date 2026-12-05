#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140542d20_1 s_14002fb50_0
#define s_140543310_2 s_14002fb50_0
#define s_1405429d0_32 s_14002fc40_0
#define s_140542b30_32 s_14002fc40_0
#define s_140542c40_0 s_14002fc40_0
#define s_140542d20_32 s_14002fc40_0
#define s_1405430e0_32 s_14002fc40_0
#define s_140543290_0 s_14002fc40_0
#define s_140543310_32 s_14002fc40_0
#define s_140543440_32 s_14002fc40_0
#define s_1405435f0_32 s_14002fc40_0
#define s_140542d20_33 s_14026bba0_0
#define s_140543440_2 s_14047f840_33
#define s_1405429d0_0 s_140542890_0
#define s_140542b30_0 s_140542890_0
#define s_140542d20_0 s_140542890_0
#define s_140542fc0_0 s_140542890_0
#define s_1405430e0_0 s_140542890_0
#define s_1405431b0_0 s_140542890_0
#define s_140543310_0 s_140542890_0
#define s_140543440_0 s_140542890_0
#define s_1405435f0_0 s_140542890_0
#define s_140542ad0_32 s_14025d7f0_33
#define s_140542d20_35 s_1400eedf0_33
#define s_140543290_33 s_14016e410_2
#define s_140543310_33 s_14004af20_36
#define s_140543440_1 s_1403ed6b0_33
#define s_1405435f0_33 s_14000bb80_34
#define s_1405435f0_34 s_140095710_34
#define s_1405435f0_36 s_1400dd220_37

struct s_140542ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[103];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542ac0_0) == 241, "");
struct s_140542d20_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542d20_34) == 5048, "");
struct s_1405430b0_32 {
    uint8_t _pad_0x0[4895];
    uint8_t f0x131f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405430b0_32) == 4896, "");
struct s_140543290_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543290_32) == 10, "");
struct s_1405435f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405435f0_35) == 32, "");

struct class_1461bf888;
struct s_140542890_0;
struct s_140542ac0_0;
struct s_140542890_0;
struct s_14002fc40_0;
struct s_140542890_0;
struct s_14002fb50_0;
struct s_140542890_0;
struct s_140542890_0;
struct s_140542890_0;
struct s_14002fc40_0;
struct s_140542890_0;
struct s_14002fb50_0;
struct s_140542890_0;
struct s_1403ed6b0_33;
struct s_14047f840_33;
struct s_140542890_0;

extern const uint8_t g_14616c7b8[];
extern uint16_t g_147613e90;

void sub_1405429d0(struct s_1405429d0_0 *a1, uint128_t a2);
int8_t sub_140542ac0(struct s_140542ac0_0 *a1, uint16_t a2);
int8_t sub_140542ad0(float a1, uint32_t a2);
void sub_140542b30(struct s_140542b30_0 *a1, uint8_t a2);
uint64_t sub_140542c40(struct s_140542c40_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5);
int32_t sub_140542d20(struct s_140542d20_0 *a1, struct s_140542d20_1 *a2, uint128_t a3);
int32_t sub_140542fc0(struct s_140542fc0_0 *a1);
void *sub_140543060(void *a1, uint16_t a2, uint128_t a3, struct class_1461bf888 *a4, uint8_t a5);
int8_t sub_1405430b0(void *a1, uint16_t a2);
uint128_t sub_1405430e0(struct s_1405430e0_0 *a1, uint128_t a2);
int32_t sub_1405431b0(struct s_1405431b0_0 *a1, uint8_t a2);
int32_t sub_140543290(struct s_140543290_0 *a1, uint128_t a2);
void sub_140543310(struct s_140543310_0 *a1, uint128_t a2, struct s_140543310_2 *a3);
uint64_t sub_140543400(void *a1, uint16_t a2, uint8_t a3);
uint128_t sub_140543440(struct s_140543440_0 *a1, struct s_140543440_1 *a2, struct s_140543440_2 *a3);
void sub_1405435f0(struct s_1405435f0_0 *a1);

#ifdef __cplusplus
}
#endif
