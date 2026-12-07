#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c0800_37 s_1400016d0_33
#define s_1436c1210_32 s_1400016d0_33
#define s_1436c17c0_34 s_1400016d0_33
#define s_1436c0800_38 s_140008d40_0
#define s_1436c17c0_33 s_1400519f0_0
#define s_1436c0800_42 s_1400b3550_32
#define s_1436c17c0_32 s_1400b3550_32
#define s_1436c0800_1 s_1401af510_1
#define s_1436c0800_36 s_1406f9770_0
#define s_1436c0800_35 s_140ef0c80_0
#define s_1436c0800_34 s_1400b2b10_35
#define s_1436c0800_40 s_14014e780_34
#define s_1436c0800_41 s_14000b5b0_33
#define s_1436c0800_43 s_1402d6d20_33
#define s_1436c0800_44 s_140001440_34
#define s_1436c0800_45 s_140007de0_32
#define s_1436c0800_46 s_140002320_36
#define s_1436c0800_47 s_140060340_1
#define s_1436c0800_48 s_140014c20_0
#define s_1436c0800_49 s_1400019e0_34
#define s_1436c0800_50 s_1400f9050_43
#define s_1436c0800_51 s_14000b5b0_33
#define s_1436c0800_52 s_140002320_36
#define s_1436c1210_1 s_14369ef90_1
#define s_1436c17c0_0 s_1436c1210_1
#define s_1436c1210_34 s_1400b2b10_35
#define s_1436c1280_33 s_140955430_42
#define s_1436c1310_32 s_140001440_32
#define s_1436c1310_34 s_1400b2b10_35
#define s_1436c1310_35 s_140143bb0_42
#define s_1436c16a0_32 s_140001440_32
#define s_1436c16a0_34 s_1400b2b10_35
#define s_1436c16a0_35 s_1401adb40_0
#define s_1436c1710_32 s_140001440_32
#define s_1436c1710_34 s_1400b2b10_35
#define s_1436c1710_35 s_14003aff0_32
#define s_1436c1770_33 s_1400b2b10_35
#define s_1436c17c0_35 s_140013a90_34
#define s_1436c18f0_0 s_14369b1d0_0
#define s_1436c18f0_33 s_1402a8140_32

struct s_1436c0800_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0800_2) == 24, "");
struct s_1436c0800_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0800_33) == 4256, "");
struct s_1436c0800_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c0800_39) == 4304, "");
struct s_1436c1210_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c1210_33) == 4256, "");
struct s_1436c1310_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c1310_33) == 4256, "");
struct s_1436c16a0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c16a0_33) == 4256, "");
struct s_1436c1710_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c1710_33) == 4256, "");
struct s_1436c1770_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c1770_32) == 4256, "");
struct s_1436c17c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c17c0_1) == 24, "");
struct s_1436c18f0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c18f0_32) == 64, "");
#define s_1436c0800_32 class_1462e6510
#define s_1436c1280_32 class_1462e6510
#define s_1436c1770_0 class_1462e6510

struct class_14649e400;
struct s_1401af510_1;
struct s_1436c0800_2;
struct s_14369ef90_1;
#define s_1436c1770_0 class_1462e6510
struct class_1462e6510;
struct s_14369ef90_1;
struct s_1436c17c0_1;
struct s_14369b1d0_0;

extern uint64_t g_146d31828;
extern uint16_t g_146d31844;

int32_t class_14649e400__vf78(uint64_t a1, void *a2);
int32_t sub_1436c1770(struct s_1436c1770_0 *a1);
int32_t sub_1436c17c0(struct s_1436c17c0_0 *a1, struct s_1436c17c0_1 *a2);
void *sub_1436c18f0(struct s_1436c18f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
