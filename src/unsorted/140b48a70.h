#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b48d50_1 s_1400ffb50_1
#define s_140b492d0_0 s_1400ffb50_1
#define s_140b48ad0_0 s_1400d0d50_35
#define s_140b490b0_1 s_140b48ad0_0
#define s_140b48ad0_1 s_1400682f0_33
#define s_140b48bb0_1 s_1400682f0_33
#define s_140b48bb0_32 s_140049ac0_43
#define s_140b48d50_32 s_1400ffb50_32
#define s_140b48d50_33 s_1400ffb50_32
#define s_140b49020_0 s_140040120_33
#define s_140b49020_32 s_140077fc0_33
#define s_140b49020_33 s_140077fc0_33
#define s_140b490b0_2 s_140253c20_33
#define s_140b49340_3 s_140b490b0_2
#define s_140b492d0_32 s_140001440_32
#define s_140b49340_32 s_1400fabc0_32
#define s_140b49340_34 s_140005030_32

struct s_140b48a70_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48a70_1) == 26, "");
struct s_140b48d50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48d50_0) == 28, "");
struct s_140b490b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b490b0_0) == 36, "");
struct s_140b49340_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49340_1) == 25, "");
struct s_140b49340_33 {
    uint8_t _pad_0x0[386];
    uint8_t f0x182_8;
    uint8_t _pad_0x183[93];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49340_33) == 500, "");

struct s_140b48a70_1;
struct s_1400d0d50_35;
struct s_1400682f0_33;
struct s_1400682f0_33;
struct s_140b48d50_0;
struct s_1400ffb50_1;
struct s_140040120_33;
struct s_140b490b0_0;
struct s_1400d0d50_35;
struct s_140253c20_33;
struct s_1400ffb50_1;
struct s_140b49340_1;
struct s_140253c20_33;
#define s_142eb7eb0_0 class_146393b60
struct class_146393b60;

extern const uint8_t g_146754b9c[];
extern uint64_t g_147f03350;
extern uint64_t g_147f03370;
extern uint64_t g_147f03380;
extern uint8_t g_147f03388[];

void sub_140b48a70(struct s_140b48ad0_0 *a1, struct s_140b48a70_1 *a2, struct s_140b490b0_2 *a3);
void sub_140b48ad0(struct s_140b48ad0_0 *a1, struct s_140b48ad0_1 *a2, void *a3);
void sub_140b48bb0(struct s_140b48d50_1 *a1, struct s_140b48bb0_1 *a2, struct s_140b490b0_2 *a3);
float sub_140b48ce0(float a1);
int8_t sub_140b48d50(struct s_140b48d50_0 *a1, struct s_140b48d50_1 *a2);
int8_t sub_140b48f90(uint32_t a1);
int8_t sub_140b48fa0(uint32_t a1);
void *sub_140b48fb0(uint32_t a1);
void *sub_140b49020(struct s_140b49020_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_140b490b0(struct s_140b490b0_0 *a1, struct s_140b490b0_1 *a2, struct s_140b490b0_2 *a3);
uint128_t sub_140b49220(uint128_t a1);
int8_t sub_140b49290(struct s_142eb7eb0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5);
void *sub_140b492d0(struct s_140b492d0_0 *a1);
int32_t sub_140b49340(struct s_140b49020_0 *a1, struct s_140b49340_1 *a2, uint32_t a3, struct s_140b49340_3 *a4);

#ifdef __cplusplus
}
#endif
