#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141498710_32 s_1400016d0_33
#define s_141498710_39 s_1400016d0_33
#define s_141498c10_1 s_1400016d0_33
#define s_141498c10_32 s_1400016d0_33
#define s_141498cd0_0 s_1400016d0_33
#define s_141498710_33 s_1404393b0_37
#define s_141498710_34 s_140001440_32
#define s_141498710_35 s_140423560_37
#define s_141498710_36 s_140001440_32
#define s_141498710_37 s_140013a90_34
#define s_141498710_38 s_14001cf20_0
#define s_141498710_41 s_140082570_33
#define s_141498710_42 s_140487990_0
#define s_141498710_43 s_1400019e0_34
#define s_141498710_44 s_14003d350_38
#define s_141498710_45 s_1400019e0_34
#define s_141498710_46 s_1400668b0_32
#define s_141498710_47 s_140050480_35
#define s_141498cd0_33 s_140068730_0
#define s_141498cd0_34 s_140001440_34

struct s_141498c10_0 {
    uint8_t _pad_0x0[10824];
    uint64_t f0x2a48_64;
    uint8_t _pad_0x2a50[40];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[34805];
    uint8_t f0xb271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498c10_0) == 45682, "");
struct s_141498cd0_32 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498cd0_32) == 6288, "");
#define s_141498710_40 class_146399310
#define s_141498710_0 class_14665a4f0

struct class_14665a4f0;
struct s_141498c10_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a950918;

void sub_141498710(struct class_14665a4f0 *a1);
void *sub_141498be0(uint32_t a1, uint8_t a2);
int8_t sub_141498c10(struct s_141498c10_0 *a1, struct s_141498c10_1 *a2);
void *sub_141498cd0(struct s_141498cd0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
