#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b41e30_42 s_1401856d0_33
#define s_141b41e30_38 s_1402bc1e0_32
#define s_141b41d60_33 s_1402bd670_32
#define s_141b41e30_48 s_1402bd670_32
#define s_141b42d00_33 s_1402bd670_32
#define s_141b42d00_34 s_1402bd670_32
#define s_141b42770_0 s_14041fc70_0
#define s_141b427d0_0 s_14041fc70_0
#define s_141b41e30_40 s_140596330_39
#define s_141b41e30_0 s_141a1b740_0
#define s_141b41e30_2 s_141a1b740_2
#define s_141b42800_1 s_141a1b740_2
#define s_141b43050_33 s_141a1bd80_32
#define s_141b433e0_0 s_141a1bd80_32
#define s_141b41d60_2 s_141a1b690_2
#define s_141b41d60_34 s_1412dc7a0_34
#define s_141b41e30_33 s_140007210_32
#define s_141b41e30_34 s_140057c80_38
#define s_141b41e30_37 s_140007210_32
#define s_141b41e30_39 s_140007b80_0
#define s_141b41e30_45 s_140007210_32
#define s_141b41e30_46 s_140057c80_38
#define s_141b41e30_47 s_140567160_44
#define s_141b42800_32 s_140001140_32
#define s_141b429f0_32 s_140007b80_0
#define s_141b429f0_33 s_1401850f0_32
#define s_141b429f0_34 s_141b429f0_16
#define s_141b42d00_16 s_140007b80_0
#define s_141b42d00_32 s_140d0a190_35
#define s_141b43050_32 s_140007210_32
#define s_141b433e0_33 s_140014c20_0
#define s_141b43480_32 s_140007b80_0
#define s_141a1bd80_32 s_1401ca7b0_38

struct s_141b41d60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41d60_1) == 185, "");
struct s_141b41d60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[31];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41d60_32) == 145, "");
struct s_141b41e30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41e30_32) == 32, "");
struct s_141b41e30_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41e30_35) == 24, "");
struct s_141b41e30_36 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41e30_36) == 16, "");
struct s_141b41e30_43 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41e30_43) == 160, "");
struct s_141b41e30_44 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41e30_44) == 16, "");
struct s_141b42800_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b42800_0) == 32, "");
struct s_141b429f0_0 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b429f0_0) == 40, "");
struct s_141b429f0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b429f0_16) == 16, "");
struct s_141b43370_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b43370_32) == 80, "");
struct s_141b433e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b433e0_32) == 16, "");
#define s_141b41e30_41 class_146568df0
#define s_141b43370_0 class_14663d2d0

struct s_141b41d60_1;
struct s_141a1b690_2;
struct s_141a1b740_0;
struct s_141a1b740_2;
struct s_14041fc70_0;
struct s_14041fc70_0;
struct s_141b42800_0;
struct s_141a1b740_2;
struct s_141b429f0_0;
#define s_141b43370_0 class_14663d2d0
struct class_14663d2d0;
struct s_1401ca7b0_38;

uint64_t sub_141b41d60(uint64_t a1, struct s_141b41d60_1 *a2, struct s_141b41d60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141b41e30(struct s_141b41e30_0 *a1, void *a2, struct s_141b41e30_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6);
uint64_t sub_141b42770(struct s_141b42770_0 *a1);
void *sub_141b427d0(struct s_141b427d0_0 *a1);
int32_t sub_141b42800(struct s_141b42800_0 *a1, struct s_141b42800_1 *a2);
void sub_141b429f0(struct s_141b429f0_0 *a1, void *a2);
void sub_141b42d00(void *a1, void *a2, void *a3);
void sub_141b43050(void *a1, uint32_t a2, struct s_141b43370_0 *a3);
void *sub_141b43370(struct s_141b43370_0 *a1);
uint64_t sub_141b433e0(struct s_141b433e0_0 *a1, void *a2);
void sub_141b43480(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
