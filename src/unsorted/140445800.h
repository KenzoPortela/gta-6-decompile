#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140447330_1 s_1400016d0_33
#define s_140446110_2 s_140051bc0_2
#define s_140445c00_33 s_140075480_35
#define s_140445c00_35 s_140014c60_34
#define s_140445c00_37 s_140014c60_34
#define s_140445c00_39 s_140014c60_34
#define s_140445c00_41 s_140014c60_34
#define s_140445c00_43 s_140014c60_34
#define s_140445c00_44 s_14025f930_2
#define s_140445c00_46 s_140014c60_34
#define s_140445c00_47 s_14025f930_2
#define s_140445c00_49 s_140014c60_34
#define s_140445c00_51 s_140014c60_34
#define s_140445c00_53 s_140014c60_34
#define s_140446110_32 s_140077fc0_33
#define s_140446110_33 s_140051bc0_32
#define s_140446110_34 s_140040120_33
#define s_140446110_36 s_140040120_33
#define s_140446110_37 s_140446110_35
#define s_1404462a0_32 s_1400554e0_0
#define s_1404462a0_33 s_1400554e0_0
#define s_140446940_34 s_140001440_34
#define s_140446940_36 s_140040120_33
#define s_140446940_41 s_140014c60_34
#define s_140446940_43 s_140014c60_34
#define s_140446940_44 s_14005d3e0_34
#define s_140446940_46 s_140001440_32
#define s_140446940_48 s_140003c30_33
#define s_140446940_50 s_140014c60_34
#define s_140447330_0 s_140005a50_0
#define s_140051bc0_2 s_140004ce0_1

struct s_140445990_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445990_0) == 48, "");
struct s_140445990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445990_32) == 22, "");
struct s_140445c00_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_32) == 8, "");
struct s_140445c00_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_34) == 48, "");
struct s_140445c00_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_36) == 48, "");
struct s_140445c00_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_38) == 48, "");
struct s_140445c00_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_40) == 48, "");
struct s_140445c00_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_42) == 48, "");
struct s_140445c00_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_45) == 48, "");
struct s_140445c00_48 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_48) == 48, "");
struct s_140445c00_50 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_50) == 48, "");
struct s_140445c00_52 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445c00_52) == 48, "");
struct s_140446110_35 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[30];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446110_35) == 54, "");
struct s_1404462a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[264];
            uint64_t f0x118_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404462a0_0) == 288, "");
struct s_140446940_32 {
    uint8_t _pad_0x0[5120];
    uint32_t f0x1400_32;
    uint8_t _pad_0x1404[8];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[4];
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_32) == 5144, "");
struct s_140446940_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[461];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_33) == 600, "");
struct s_140446940_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_35) == 88, "");
struct s_140446940_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[38];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_37) == 56, "");
struct s_140446940_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_38) == 72, "");
struct s_140446940_39 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2];
            uint32_t f0xa_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint8_t f0xc_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_39) == 14, "");
struct s_140446940_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_40) == 48, "");
struct s_140446940_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_42) == 48, "");
struct s_140446940_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_45) == 152, "");
struct s_140446940_47 {
    uint8_t _pad_0x0[848];
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_47) == 860, "");
struct s_140446940_49 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446940_49) == 48, "");
#define s_140446110_0 class_14646da30

struct s_140051bc0_1;
struct s_140445990_0;
#define s_140446110_0 class_14646da30
struct class_14646da30;
struct s_140004ce0_1;
struct s_1404462a0_0;
struct s_140005a50_0;
struct s_1400016d0_33;

extern const uint8_t g_146472438[];
extern uint64_t g_149188ba8;
extern uint8_t g_149188bc8[];
extern uint32_t g_149188bcc;
extern uint64_t g_149188bd0;
extern uint32_t g_14aaf6b38;
extern uint8_t g_14aaf6b3c[];
extern uint64_t g_14aaf6b88;
extern uint8_t g_14aaf6bd9[];
extern uint8_t g_14aaf6bda[];
extern uint8_t g_14ab1a708[];
extern uint32_t g_14ab1a70c;
extern uint64_t g_14ab1a710;
extern uint8_t g_14ab1a920[];
extern uint32_t g_14ab1a924;
extern uint8_t g_14ab1a928[];
extern uint8_t g_14ab1a92c[];
extern uint8_t g_14ab1a930[];
extern uint8_t g_14ab1a934[];
extern uint8_t g_14ab1a938[];
extern uint32_t g_14ab2bb94;
extern uint8_t g_14ab2bb98[];
extern uint8_t g_14ab2bb9c[];
extern uint8_t g_14ab2bba0[];
extern uint8_t g_14ab2bba4[];
extern uint8_t g_14ab2bba8[];

void sub_140445800(void);
void sub_140445990(struct s_140445990_0 *a1);
void sub_140445c00(void);
void *sub_1404460f0(uint64_t a1, uint64_t a2, void *a3);
uint64_t sub_140446110(struct s_140446110_0 *a1, struct s_140051bc0_1 *a2, struct s_140446110_2 *a3, void *a4);
void sub_1404462a0(struct s_1404462a0_0 *a1, void *a2, uint64_t a3);
void sub_140446940(void);
void sub_140447330(struct s_140447330_0 *a1, struct s_140447330_1 *a2, void *a3);
void sub_140447520(uint32_t a1);

#ifdef __cplusplus
}
#endif
