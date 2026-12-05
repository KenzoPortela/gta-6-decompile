#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e879a0_0 s_1400016d0_33
#define s_140e87a60_0 s_1400016d0_33
#define s_140e87940_0 s_140352fe0_2
#define s_140e879a0_1 s_140352fe0_2
#define s_140e870a0_0 s_14092c610_0
#define s_140e879a0_2 s_140a7ac70_2
#define s_140e87a60_2 s_140a7ac70_2
#define s_140e872f0_0 s_140e87240_0
#define s_140e873d0_0 s_140e87240_0
#define s_140e87240_32 s_140004330_32
#define s_140e872f0_1 s_140007f90_1
#define s_140e872f0_2 s_140574d80_33
#define s_140e873d0_32 s_14000bb80_34
#define s_140e873d0_34 s_140e14d70_35
#define s_140e873d0_35 s_140095710_34
#define s_140e873d0_36 s_140007210_32
#define s_140e873d0_37 s_1400095e0_35
#define s_140e87920_0 s_1400c87d0_33
#define s_140e87a60_33 s_140014c60_34
#define s_14092c610_0 s_1405cb100_0
#define s_140352fe0_2 s_140003fc0_0
#define s_1453ab2d0_2 s_140352fe0_2

struct s_140e87240_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[8];
            uint64_t f0xac_64;
            uint8_t _pad_0xb4[4];
            uint8_t f0xb8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87240_0) == 185, "");
struct s_140e873d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e873d0_33) == 28, "");
struct s_140e87a60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[100];
    uint16_t f0x8c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e87a60_32) == 142, "");
#define s_140e87130_32 class_1465b60b0
#define s_140e87130_0 class_1466e1910

struct class_1465b60b0;
struct s_1405cb100_0;
#define s_140e87130_0 class_1466e1910
struct class_1466e1910;
struct s_140e87240_0;
struct s_140e87240_0;
struct s_140007f90_1;
struct s_140574d80_33;
struct s_140e87240_0;
struct s_1400c87d0_33;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_140a7ac70_2;
struct s_1400016d0_33;
struct s_140a7ac70_2;
struct s_140003fc0_0;

extern const uint8_t g_1466e1950[];
extern const uint8_t g_1466e1968[];

void sub_140e87090(struct s_140e87130_0 *a1);
void sub_140e870a0(struct s_140e870a0_0 *a1);
void sub_140e87130(struct s_140e87130_0 *a1);
void sub_140e87240(struct s_140e87240_0 *a1, struct s_140e872f0_1 *a2);
void *sub_140e872e0(uint64_t a1, uint64_t a2);
int32_t sub_140e872f0(struct s_140e872f0_0 *a1, struct s_140e872f0_1 *a2, struct s_140e872f0_2 *a3, uint8_t a4);
void sub_140e873d0(struct s_140e873d0_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_140e87920(struct s_140e87920_0 *a1, uint64_t a2, uint64_t a3);
void sub_140e87940(struct s_140e87940_0 *a1);
void sub_140e879a0(struct s_140e879a0_0 *a1, struct s_140e879a0_1 *a2, struct s_140e879a0_2 *a3);
void sub_140e87a60(struct s_140e87a60_0 *a1, struct s_1453ab2d0_2 *a2, struct s_140e87a60_2 *a3);

#ifdef __cplusplus
}
#endif
