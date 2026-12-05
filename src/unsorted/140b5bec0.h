#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5bec0_35 s_1400016d0_33
#define s_140b5c360_0 s_1400016d0_33
#define s_140b5c360_1 s_1400016d0_33
#define s_140b5bec0_32 s_1405b87a0_42
#define s_140b5bec0_33 s_140006c10_32
#define s_140b5bec0_36 s_140082520_32
#define s_140b5bec0_38 s_1400019e0_34
#define s_140b5c2a0_32 s_140001440_34
#define s_140b5c340_32 s_14001b020_1

struct s_140b5bec0_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[336];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[92];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bec0_34) == 534, "");
struct s_140b5bec0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[201];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bec0_37) == 251, "");
struct s_140b5c310_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c310_32) == 1096, "");
struct s_140b5c310_33 {
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c310_33) == 1616, "");
#define s_140b5bec0_0 class_146377de0
#define s_140b5c310_0 class_146377de0
#define s_140b5c360_32 class_1463e5de0

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_140b5bec0_0 class_146377de0
struct class_146377de0;
#define s_140b5c310_0 class_146377de0
struct class_146377de0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a94b5d0;

void sub_140b5bec0(struct s_140b5bec0_0 *a1, float a2);
void *sub_140b5c2a0(uint32_t a1);
int32_t sub_140b5c310(struct s_140b5c310_0 *a1);
int32_t sub_140b5c340(struct s_140054d50_0 *a1, void *a2);
void sub_140b5c360(struct s_140b5c360_0 *a1, struct s_140b5c360_1 *a2);

#ifdef __cplusplus
}
#endif
