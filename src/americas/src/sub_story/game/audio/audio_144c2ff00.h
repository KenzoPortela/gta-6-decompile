#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c30040_36 s_1400016d0_33
#define s_144c31630_3 s_1400016d0_33
#define s_144c30040_41 s_1437b7070_2
#define s_144c30040_34 s_143c4b2b0_1
#define s_144c2ff10_0 s_1401af7e0_32
#define s_144c2ffc0_32 s_144c2ff60_32
#define s_144c2ff60_33 s_142350ba0_1
#define s_144c2ffc0_33 s_144c2ff60_33
#define s_144c30040_0 s_14148cf00_2
#define s_144c30040_32 s_140001550_32
#define s_144c30040_33 s_140001550_33
#define s_144c30040_35 s_1417921a0_32
#define s_144c30040_37 s_14000bb80_34
#define s_144c30040_38 s_1418b0330_32
#define s_144c30040_39 s_140001830_35
#define s_144c30040_40 s_1402e61b0_35
#define s_144c30040_43 s_14012e780_1
#define s_144c30040_44 s_14003aff0_32
#define s_144c30040_46 s_1403131c0_33
#define s_144c31630_32 s_14023f840_35
#define s_140ea24e0_1 s_1400016d0_33

struct s_144c2ff60_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2ff60_32) == 64, "");
struct s_144c30040_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c30040_1) == 37, "");
struct s_144c30040_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c30040_42) == 32, "");
struct s_144c30040_45 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c30040_45) == 84, "");
#define s_144c2ff60_0 class_14670a9d0
#define s_144c2ffc0_0 class_14670a9d0

struct class_14670a9d0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1400016d0_33;
struct s_1401af7e0_32;
struct s_14148cf00_2;
struct s_144c30040_1;
struct s_1400016d0_33;

extern uint64_t g_146de99e0;
extern uint64_t g_14ab563e8;
extern uint32_t g_14ab563f0;

void sub_144c2ff10(struct s_144c2ff10_0 *a1);
int8_t sub_144c2ff60(struct class_14670a9d0 *a1);
int32_t sub_144c30040(struct s_144c30040_0 *a1, struct s_144c30040_1 *a2, struct s_140ea24e0_1 *a3, struct s_140240750_0 *a4);
void *sub_144c31630(struct s_140240750_0 *a1, uint32_t a2, void *a3, struct s_144c31630_3 *a4);

#ifdef __cplusplus
}
#endif
