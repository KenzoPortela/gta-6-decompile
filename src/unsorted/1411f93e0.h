#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411f9570_0 s_140189130_33
#define s_1411f9630_3 s_1402150f0_33

struct s_1411f93e0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f93e0_32) == 28, "");
struct s_1411f94e0_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f94e0_0) == 648, "");

struct class_1462f8c70;
struct class_146674a90;
struct s_140189130_33;
struct s_1402150f0_33;

extern uint8_t g_14aa4bdd5[];

void sub_1411f93e0(void);
void sub_1411f94c0(uint32_t a1, uint128_t a2, uint128_t a3);
uint64_t sub_1411f9550(void *a1, int32_t a2, uint128_t a3, uint128_t a4);
void sub_1411f9570(struct s_1411f9570_0 *a1, float a2, float a3);
int32_t sub_1411f9580(void *a1, uint128_t a2, float a3, float a4);
int32_t sub_1411f95c0(void *a1, float a2, struct s_1411f9630_3 *a3);
void *sub_1411f9620(struct class_146674a90 *a1);

#ifdef __cplusplus
}
#endif
