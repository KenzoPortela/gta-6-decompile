#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141025a90_44 s_14011c6a0_32
#define s_1410259a0_33 s_140ddcff0_33
#define s_141025770_1 s_140007210_32
#define s_1410257f0_32 s_14001b020_1
#define s_141025810_1 s_140001440_32
#define s_141025920_32 s_1403f1e50_33
#define s_1410259e0_0 s_140014c20_0
#define s_141025a90_1 s_140001440_32
#define s_141025a90_32 s_140da1fb0_47
#define s_141025a90_33 s_140003c30_33
#define s_141025a90_34 s_14062c2a0_32
#define s_141025a90_35 s_140002320_36
#define s_141025a90_36 s_140014c20_0
#define s_141025a90_37 s_140001440_32
#define s_141025a90_38 s_140003730_35
#define s_141025a90_39 s_1400ca9a0_35
#define s_141025a90_40 s_140060340_1
#define s_141025a90_41 s_14001cf20_0
#define s_141025a90_42 s_1400bf940_32
#define s_141025a90_43 s_14004a9e0_33
#define s_1410261f0_32 s_140001550_33
#define s_1410262f0_32 s_140001550_32
#define s_1410262f0_34 s_140003a10_33
#define s_1410262f0_35 s_140003fc0_33
#define s_1408b0940_1 s_1400016d0_33

struct s_141025770_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025770_32) == 1096, "");
struct s_141025770_33 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025770_33) == 664, "");
struct s_141025810_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t f0x71_8;
            uint8_t f0x72_8;
            uint8_t f0x73_8;
            uint8_t f0x74_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025810_0) == 117, "");
struct s_141025970_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025970_32) == 56, "");
struct s_141025970_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025970_33) == 18, "");
struct s_1410259a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410259a0_32) == 48, "");
struct s_1410261f0_2 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410261f0_2) == 124, "");
#define s_141025a20_0 class_14651f600
#define s_141025a90_45 class_146628a10
#define s_1410262f0_33 class_146628a10

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400016d0_33;
struct s_140007210_32;
struct s_141025810_0;
struct s_140001440_32;
struct s_140014c20_0;
#define s_141025a20_0 class_14651f600
struct class_14651f600;
struct s_140001440_32;
struct s_1410261f0_2;
struct s_141f99090_0;

extern const uint8_t g_1462e3d78[];
extern uint64_t g_1492d8270;

void sub_141025770(struct s_141025810_0 *a1, struct s_141025770_1 *a2);
int32_t sub_1410257f0(struct s_140054d50_0 *a1, void *a2);
void sub_141025810(struct s_141025810_0 *a1, struct s_141025810_1 *a2);
int8_t sub_141025920(uint64_t a1, uint64_t a2);
int8_t sub_141025970(uint32_t a1, uint32_t a2);
uint64_t sub_1410259a0(uint32_t a1);
int8_t sub_1410259e0(struct s_1410259e0_0 *a1, uint16_t a2, uint32_t a3);
int8_t sub_141025a20(struct s_141025a20_0 *a1, uint32_t a2);
int8_t sub_141025a90(void *a1, struct s_141025a90_1 *a2);
int32_t sub_1410261f0(struct s_141f99090_0 *a1, void *a2, struct s_1410261f0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
void sub_1410262f0(void *a1, uint32_t a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
