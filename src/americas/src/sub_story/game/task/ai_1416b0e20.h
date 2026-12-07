#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b1080_0 s_140cf2580_0
#define s_1416b11f0_0 s_140cf2580_0
#define s_1416b11f0_1 s_141435b20_0
#define s_1416b1700_0 s_1416b0e20_0
#define s_1416b0e20_32 s_1402150f0_33
#define s_1416b1080_32 s_141456960_33
#define s_1416b10d0_32 s_14003aff0_32
#define s_1416b10d0_33 s_14003aff0_32
#define s_1416b10d0_34 s_14003aff0_32
#define s_1416b10d0_35 s_14003aff0_32
#define s_1416b10d0_36 s_14003aff0_32
#define s_1416b1510_1 s_140060340_1
#define s_1416b15b0_32 s_1400ca9a0_35
#define s_1416b1700_32 s_14001b020_1
#define s_1416b1700_33 s_140050480_35
#define s_1416b1700_34 s_14000b0e0_35
#define s_1416b1700_35 s_14000b0e0_35
#define s_1416b1700_36 s_14000b0e0_35
#define s_1416b1700_37 s_14000b0e0_35
#define s_1416b1700_38 s_14000b0e0_35
#define s_1416b1700_39 s_14000b0e0_35
#define s_1416b1700_40 s_14000b0e0_35
#define s_1416b1700_41 s_1402af490_32
#define s_1416b1700_42 s_14000b0e0_35
#define s_1416b1700_43 s_14000b0e0_35
#define s_1416b1700_44 s_1402af490_32
#define s_1416b1700_45 s_14000b0e0_35
#define s_1416b1700_46 s_14000b0e0_35
#define s_1416b1700_47 s_14000b0e0_35

struct s_1416b0e20_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b0e20_0) == 160, "");
struct s_1416b1350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[10];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[16];
            uint64_t f0x94_64;
            uint8_t _pad_0x9c[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[154];
            uint64_t f0x9a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b1350_0) == 162, "");
struct s_1416b1700_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b1700_1) == 16, "");
#define s_1416b1510_0 class_146472650

struct class_146472510;
struct class_146472650;
struct s_1416b0e20_0;
struct s_140cf2580_0;
struct s_140cf2580_0;
struct s_141435b20_0;
struct s_1416b1350_0;
struct s_140060340_1;
struct s_1416b0e20_0;
struct s_1416b1700_1;

extern const uint8_t g_146758bb8[];
extern uint64_t g_149df73e0;
extern uint32_t g_149df73e8;
extern uint8_t g_149df73ec[];
extern uint16_t g_14ab5ce92;

int32_t sub_1416b0e20(struct s_1416b0e20_0 *a1);
void *sub_1416b1080(struct s_1416b1080_0 *a1, uint32_t a2);
__regs_t sub_1416b10d0(uint64_t a1, uint8_t a2);
int8_t sub_1416b11f0(struct s_1416b11f0_0 *a1, struct s_1416b11f0_1 *a2, uint32_t a3);
int32_t sub_1416b1350(struct s_1416b1350_0 *a1, uint32_t a2);
struct class_146472650 *sub_1416b14d0(uint32_t a1);
void sub_1416b1510(struct class_146472650 *a1, struct s_1416b1510_1 *a2);
struct class_146472650 *sub_1416b15b0(int32_t a1);
int32_t sub_1416b1700(struct s_1416b1700_0 *a1, struct s_1416b1700_1 *a2);

#ifdef __cplusplus
}
#endif
