#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142975900_0 s_1400016d0_33
#define s_142976960_1 s_1400525e0_35
#define s_142975900_3 s_141154300_3
#define s_142975980_0 s_140050480_35
#define s_142975990_32 s_14000b5b0_33
#define s_142975990_33 s_140004ce0_1
#define s_142975aa0_0 s_140007210_32
#define s_142975b70_2 s_140040120_33
#define s_142975b70_3 s_14001b020_1
#define s_142975b70_32 s_140075fa0_32
#define s_142975b70_33 s_140073030_34
#define s_142975b70_34 s_140075fa0_32
#define s_142975b70_35 s_140d6d1d0_34
#define s_142975b70_36 s_140007210_32
#define s_142975b70_37 s_140123730_33
#define s_142975b70_38 s_140123730_33
#define s_142975b70_39 s_140075fa0_32
#define s_142975b70_40 s_140075fa0_32
#define s_142975b70_41 s_140075fa0_32
#define s_142976960_0 s_140007210_32
#define s_1429769c0_0 s_142976960_0
#define s_142976a80_32 s_140082570_33
#define s_142976a80_33 s_140003c30_33
#define s_142976a80_34 s_140003c30_33
#define s_142976e60_0 s_1402a17e0_0
#define s_142976e90_0 s_140007210_32
#define s_142976f00_32 s_140073030_34
#define s_140329f40_0 s_1400016d0_33
#define s_1418d1ff0_1 s_1400016d0_33
#define s_1418d8ef0_0 s_1401f16c0_32
#define s_141154300_3 s_14058ccd0_34
#define s_1431a6d90_0 s_1400525e0_35
#define s_14544fd70_3 s_140d6d1d0_35

struct s_142975990_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142975990_2) == 25, "");
struct s_142976910_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976910_32) == 92, "");
struct s_142976a80_35 {
    uint8_t _pad_0x0[1300];
    uint8_t f0x514_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976a80_35) == 1301, "");
struct s_142976f00_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976f00_0) == 320, "");
struct s_142976f00_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976f00_1) == 24, "");
struct s_142976f00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976f00_33) == 312, "");
struct s_142976f00_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142976f00_34) == 48, "");

struct class_14659e650;
struct class_14666da30;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401f16c0_32;
struct s_1400016d0_33;
struct s_14058ccd0_34;
struct s_140050480_35;
struct s_142975990_2;
struct s_140007210_32;
struct s_140040120_33;
struct s_14001b020_1;
struct s_140007210_32;
struct s_1400525e0_35;
struct s_140007210_32;
struct s_1402a17e0_0;
struct s_140007210_32;
struct s_142976f00_0;
struct s_142976f00_1;
struct s_1400525e0_35;
struct s_14544fd70_2;
struct s_140d6d1d0_35;

extern uint64_t g_146d775d8;
extern uint32_t g_147bb9734;

int8_t sub_142975900(struct s_142975900_0 *a1, struct s_14544fd70_2 *a2, struct s_14544fd70_3 *a3, struct s_142975900_3 *a4, uint64_t a5);
void sub_142975980(struct s_142975980_0 *a1);
void sub_142975990(struct s_1418d1ff0_1 *a1, struct s_1418d8ef0_0 *a2, struct s_142975990_2 *a3);
uint64_t sub_142975aa0(struct s_142975aa0_0 *a1, void *a2);
void sub_142975b70(void *a1, struct s_140329f40_0 *a2, struct s_142975b70_2 *a3, struct s_142975b70_3 *a4, uint64_t a5);
int32_t sub_142976870(uint64_t a1, void *a2, uint16_t a3, uint128_t a4);
void *sub_1429768f0(int32_t a1, void *a2);
int8_t sub_142976910(int32_t a1, void *a2, uint32_t a3);
void *sub_142976940(int32_t a1, void *a2, uint32_t a3);
void sub_142976960(struct s_142976960_0 *a1, struct s_142976960_1 *a2, uint64_t a3);
void sub_1429769c0(struct s_1429769c0_0 *a1, struct s_1431a6d90_0 *a2);
void sub_142976a30(uint64_t a1, uint8_t a2);
void sub_142976a80(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
int8_t class_14666da30__vf1(uint64_t a1, uint32_t a2);
void *class_14666da30__vf2(uint64_t a1, void *a2);
void *sub_142976e50(uint64_t a1, void *a2);
void sub_142976e60(struct s_142976e60_0 *a1, uint64_t a2);
struct class_14659e650 *class_14666da30__vf10(void);
void sub_142976e90(struct s_142976e90_0 *a1, struct s_142976f00_1 *a2);
int8_t sub_142976f00(struct s_142976f00_0 *a1, struct s_142976f00_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
