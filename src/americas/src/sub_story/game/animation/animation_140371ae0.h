#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140371ae0_34 s_14002cd70_0
#define s_140371d80_1 s_14002eb40_35
#define s_140371ae0_35 s_140038650_32
#define s_140371ae0_36 s_140026960_0
#define s_140371d80_2 s_140001550_33
#define s_140371d80_3 s_140001550_33
#define s_140371d80_32 s_1400095a0_32
#define s_140371d80_33 s_1400095a0_32
#define s_140371fc0_0 s_140001440_32
#define s_140371fc0_32 s_140371fc0_16
#define s_140372140_1 s_140005a50_0
#define s_1403723a0_1 s_14021f5d0_33
#define s_1403723a0_32 s_140001830_35
#define s_1403723a0_33 s_140049890_33
#define s_1403723a0_34 s_140077e60_33
#define s_1403723a0_35 s_140093020_32
#define s_1451aa390_2 s_140371d80_2
#define s_1451aa390_3 s_140371d80_3

struct s_140371ae0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371ae0_1) == 68, "");
struct s_140371d80_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371d80_0) == 80, "");
struct s_140371fc0_16 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[380];
    uint32_t f0x48c_32;
    uint64_t f0x490_64;
    uint8_t _pad_0x498[81];
    uint8_t f0x4e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_16) == 1258, "");
#define s_140371ae0_32 class_1462e6510
#define s_140372140_32 class_146303640
#define s_140371ae0_33 class_1463e5de0
#define s_140372140_0 class_146528800

struct s_140371ae0_1;
struct s_140371d80_0;
struct s_14002eb40_35;
struct s_140001550_33;
struct s_140001550_33;
struct s_140001440_32;
#define s_140372140_0 class_146528800
struct class_146528800;
struct s_140005a50_0;
struct s_14021f5d0_33;
#define s_144fbdf60_0 class_146528800
struct class_146528800;
struct s_140001550_33;
struct s_140001550_33;
struct s_14521eb60_0;
struct s_14521eb60_3;

extern v128_t g_147c27fe0;
extern uint64_t g_149a631e8;

void sub_140371ae0(struct s_14521eb60_0 *a1, struct s_140371ae0_1 *a2, struct s_14521eb60_3 *a3);
void sub_140371d80(struct s_140371d80_0 *a1, struct s_140371d80_1 *a2, struct s_140371d80_2 *a3, struct s_140371d80_3 *a4, uint64_t a5);
void sub_140371fc0(struct s_140371fc0_0 *a1, struct s_1451aa390_2 *a2, struct s_1451aa390_3 *a3, void *a4);
void sub_140372140(struct s_140372140_0 *a1, struct s_140372140_1 *a2);
void sub_140372370(struct s_144fbdf60_0 *a1, void *a2);
int8_t sub_1403723a0(void *a1, struct s_1403723a0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
