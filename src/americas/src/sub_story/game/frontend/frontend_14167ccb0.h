#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167ccb0_33 s_1400016d0_33
#define s_14167ccb0_34 s_1400016d0_33
#define s_14167ccb0_35 s_1400016d0_33
#define s_14167d290_1 s_1400016d0_33
#define s_14167d380_0 s_1400016d0_33
#define s_14167d380_1 s_1400016d0_33
#define s_14167d790_0 s_1400016d0_33
#define s_14167d790_1 s_1400016d0_33
#define s_14167d9e0_1 s_1400016d0_33
#define s_14167d9e0_2 s_1400016d0_33
#define s_14167dc40_1 s_1400016d0_33
#define s_14167dc40_32 s_14002cd70_0
#define s_14167ccb0_37 s_1402ee3f0_37
#define s_14167ccb0_32 s_140001440_34
#define s_14167ccb0_36 s_140001440_32
#define s_14167ccb0_39 s_140001440_32
#define s_14167ccb0_40 s_1400065c0_32
#define s_14167d0d0_32 s_140001440_34
#define s_14167d0d0_33 s_140001440_32
#define s_14167d1a0_32 s_14014da20_64
#define s_14167d290_2 s_140001830_35
#define s_14167d290_32 s_14014da20_64
#define s_14167d380_34 s_140003c30_33
#define s_14167d380_35 s_140007210_32
#define s_14167d380_36 s_140052c00_37
#define s_14167d790_32 s_1403acf80_32
#define s_14167d790_33 s_1401148f0_33
#define s_14167d790_34 s_140233cc0_33
#define s_14167d900_33 s_140002320_36
#define s_14167d9e0_32 s_140001440_34
#define s_14167dc40_36 s_140051d40_34
#define s_14167dc40_37 s_14167ccb0_38
#define s_144fc00c0_0 s_1400016d0_33

struct s_14167ccb0_38 {
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
    uint8_t _pad_0x4b4[252];
    uint32_t f0x5b0_32;
    uint32_t f0x5b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ccb0_38) == 1464, "");
struct s_14167d380_2 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[4];
            uint8_t f0x6_8;
            uint8_t _pad_0x7[5];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[2];
            uint8_t f0x12_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d380_2) == 19, "");
struct s_14167d380_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[2];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[124];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[1281];
    uint32_t f0x5fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d380_32) == 1536, "");
struct s_14167d380_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d380_33) == 2208, "");
struct s_14167d900_32 {
    uint8_t _pad_0x0[23912];
    uint32_t f0x5d68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167d900_32) == 23916, "");
struct s_14167dc40_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167dc40_33) == 152, "");
struct s_14167dc40_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167dc40_34) == 160, "");
struct s_14167dc40_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167dc40_35) == 341, "");
#define s_14167ccb0_0 class_1463ca1c0
#define s_14167d0d0_0 class_1463ca1c0
#define s_14167d240_0 class_1463ca1c0
#define s_14167d9e0_0 class_1463ca1c0
#define s_14167dc40_0 class_1463ca1c0

struct class_146663950;
struct s_1400016d0_33;
struct s_140001830_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14167d380_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14167ccb0(struct class_146663950 *a1);
void *sub_14167d0d0(struct class_146663950 *a1);
int32_t sub_14167d1a0(uint32_t a1, uint8_t a2);
int32_t sub_14167d240(struct class_146663950 *a1);
int32_t sub_14167d290(struct s_14167d380_0 *a1, struct s_14167d290_1 *a2, struct s_14167d290_2 *a3);
int32_t sub_14167d380(struct s_14167d380_0 *a1, struct s_14167d380_1 *a2, struct s_14167d380_2 *a3);
int32_t sub_14167d790(struct s_14167d790_0 *a1, struct s_14167d790_1 *a2, uint8_t a3);
void *sub_14167d900(uint32_t a1);
int8_t sub_14167d960(struct s_144fc00c0_0 *a1, struct s_144fc00c0_0 *a2);
void sub_14167d9e0(struct class_146663950 *a1, struct s_14167d9e0_1 *a2, struct s_14167d9e0_2 *a3);
int32_t sub_14167dc40(struct class_146663950 *a1, struct s_14167dc40_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
