#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5f9c0_1 s_1400016d0_33
#define s_140f5eec0_34 s_140057c80_36
#define s_140f5eec0_35 s_140057c80_37
#define s_140f5ed00_32 s_14000b830_32
#define s_140f5ed00_33 s_140001830_35
#define s_140f5edd0_32 s_1407ebf10_33
#define s_140f5eec0_36 s_140014c20_0
#define s_140f5eec0_37 s_14024a040_34
#define s_140f5eec0_38 s_1401459c0_33
#define s_140f5f2e0_1 s_140001440_32
#define s_140f5f830_33 s_140004ce0_1
#define s_140f5f830_34 s_140088f00_0
#define s_140f5f9c0_32 s_140051d40_34
#define s_140f5fd80_1 s_140f5f830_1
#define s_140f5fd80_34 s_140004ce0_1

struct s_140f5eec0_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[21];
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5eec0_32) == 155, "");
struct s_140f5eec0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5eec0_39) == 24, "");
struct s_140f5f2e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f2e0_32) == 36, "");
struct s_140f5f5d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[27];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f5d0_2) == 36, "");
struct s_140f5f7c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f7c0_32) == 1096, "");
struct s_140f5f7c0_33 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f7c0_33) == 296, "");
struct s_140f5f800_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f800_32) == 1096, "");
struct s_140f5f800_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f800_33) == 304, "");
struct s_140f5f830_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f830_1) == 74, "");
struct s_140f5f830_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f830_32) == 60, "");
struct s_140f5f9c0_2 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f9c0_2) == 74, "");
struct s_140f5f9c0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f9c0_33) == 92, "");
struct s_140f5f9c0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f9c0_34) == 21, "");
struct s_140f5fd80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[78];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5fd80_32) == 154, "");
struct s_140f5fd80_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5fd80_33) == 60, "");
#define s_140f5eec0_33 class_14646f650
#define s_140f5ec40_0 class_146535860
#define s_140f5f1c0_0 class_146535860
#define s_140f5f200_0 class_146535860
#define s_140f5f5d0_0 class_146535860
#define s_140f5f800_0 class_146535860
#define s_140f5f830_0 class_146535860
#define s_140f5f9c0_0 class_146535860
#define s_140f5fd80_0 class_146535860

struct class_1462e6510;
#define s_140f5ec40_0 class_146535860
struct class_146535860;
#define s_140f5f1c0_0 class_146535860
struct class_146535860;
#define s_140f5f200_0 class_146535860
struct class_146535860;
struct s_140001440_32;
#define s_140f5f5d0_0 class_146535860
struct class_146535860;
struct s_140f5f5d0_2;
#define s_140f5f800_0 class_146535860
struct class_146535860;
#define s_140f5f830_0 class_146535860
struct class_146535860;
struct s_140f5f830_1;
#define s_140f5f9c0_0 class_146535860
struct class_146535860;
struct s_1400016d0_33;
struct s_140f5f9c0_2;
#define s_140f5fd80_0 class_146535860
struct class_146535860;
struct s_140f5f830_1;

extern uint64_t g_1476d4810;
extern v128_t g_1492ab420;
extern v128_t g_1492ab440;
extern uint8_t g_14957f1c0[];
extern uint8_t g_14957f1d1[];
extern uint8_t g_14957f1d4[];

int32_t sub_140f5ec40(struct s_140f5ec40_0 *a1);
int32_t sub_140f5ecd0(uint64_t a1, uint64_t a2);
int32_t sub_140f5ed00(uint64_t a1, uint8_t a2);
void *sub_140f5edd0(uint64_t a1);
void *sub_140f5f150(uint32_t a1);
void sub_140f5f1c0(struct s_140f5f1c0_0 *a1);
void sub_140f5f200(struct s_140f5f200_0 *a1);
void sub_140f5f2e0(void *a1, struct s_140f5f2e0_1 *a2);
uint64_t sub_140f5f5d0(struct s_140f5f5d0_0 *a1, struct s_140f5f9c0_1 *a2, struct s_140f5f5d0_2 *a3);
void sub_140f5f7c0(void *a1);
void sub_140f5f800(struct s_140f5f800_0 *a1);
void sub_140f5f830(struct s_140f5f830_0 *a1, struct s_140f5f830_1 *a2, uint8_t a3);
int8_t class_146340460__vf1(uint64_t a1, uint32_t a2);
uint64_t sub_140f5f9c0(struct s_140f5f9c0_0 *a1, struct s_140f5f9c0_1 *a2, struct s_140f5f9c0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_140f5fd80(struct s_140f5fd80_0 *a1, struct s_140f5fd80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
