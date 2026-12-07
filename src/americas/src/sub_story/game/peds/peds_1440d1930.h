#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d1d20_46 s_1400016d0_33
#define s_1440d2b10_1 s_1400016d0_33
#define s_1440d2b10_33 s_1400016d0_33
#define s_1440d3410_34 s_1426f8f00_2
#define s_1440d3810_1 s_1426f8f00_2
#define s_1440d1a90_0 s_1408496e0_0
#define s_1440d1bc0_33 s_140001440_34
#define s_1440d1d20_32 s_143d1c620_0
#define s_1440d1d20_33 s_140002320_36
#define s_1440d1d20_34 s_140002320_36
#define s_1440d1d20_35 s_140007210_32
#define s_1440d1d20_36 s_1400019e0_34
#define s_1440d1d20_37 s_140001440_34
#define s_1440d1d20_38 s_1400019e0_34
#define s_1440d1d20_39 s_1400019e0_34
#define s_1440d1d20_40 s_140001440_34
#define s_1440d1d20_41 s_1400019e0_34
#define s_1440d1d20_42 s_140002320_36
#define s_1440d1d20_44 s_140001440_34
#define s_1440d1d20_45 s_14003d350_38
#define s_1440d1d20_48 s_140019720_34
#define s_1440d1d20_49 s_1400019e0_34
#define s_1440d1d20_50 s_140001440_34
#define s_1440d2610_0 s_140005030_32
#define s_1440d2610_32 s_140001440_34
#define s_1440d2610_33 s_140002320_36
#define s_1440d2720_0 s_1401773e0_0
#define s_1440d2720_32 s_140001440_34
#define s_1440d2720_33 s_140001440_34
#define s_1440d2870_32 s_140002320_36
#define s_1440d2940_32 s_140001550_32
#define s_1440d2940_33 s_140003a10_33
#define s_1440d2940_34 s_140003a10_33
#define s_1440d29d0_33 s_14132b750_33
#define s_1440d29d0_34 s_14000b5b0_33
#define s_1440d2b10_34 s_140003c30_33
#define s_1440d2b10_36 s_140127da0_36
#define s_1440d2b10_39 s_1400019e0_34
#define s_1440d3300_32 s_140002320_36
#define s_1440d33d0_32 s_140001440_32
#define s_1440d3410_32 s_140001550_32
#define s_1440d3410_33 s_140001440_34
#define s_1440d3410_35 s_140003a10_33
#define s_1440d3410_37 s_1400019e0_34
#define s_1440d36c0_16 s_14047a810_16
#define s_1440d36c0_32 s_140001440_32
#define s_1440d3730_32 s_140001440_34
#define s_1440d3730_33 s_14047a810_16
#define s_1440d3810_32 s_14006ba10_33
#define s_1440d3810_33 s_14002e3c0_35
#define s_1440d3810_34 s_1400095a0_32
#define s_1440d3810_37 s_140039400_35
#define s_1440d3810_38 s_1400095a0_32
#define s_1440d3810_41 s_140066dc0_40
#define s_1440d3df0_32 s_140002320_36
#define s_1440d3ee0_32 s_140001440_34
#define s_1440d4180_32 s_140001550_32
#define s_1440d4180_33 s_140003a10_33
#define s_1440d4180_34 s_140003a10_33
#define s_1440d4200_32 s_140001550_32
#define s_1440d4200_33 s_140003a10_33
#define s_1426f8f00_2 s_140051d40_34

#define FD_SLOTS_class_1465a4660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465a4660_vtbl { FD_SLOTS_class_1465a4660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4660_vtbl) == 24, "");
#define FD_FIELDS_class_1465a4660 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1465a4660 { union { struct class_1465a4660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4660 
#ifdef __cplusplus
struct class_1465a4660 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4660) == 56, "");
struct s_1440d1bc0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d1bc0_32) == 93, "");
struct s_1440d1d20_43 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[67];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d1d20_43) == 285, "");
struct s_1440d29d0_0 {
    uint8_t _pad_0x0[7028];
    uint32_t f0x1b74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d29d0_0) == 7032, "");
struct s_1440d29d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d29d0_32) == 1096, "");
struct s_1440d2b10_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d2b10_32) == 141, "");
struct s_1440d2b10_37 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[704];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d2b10_37) == 1096, "");
struct s_1440d2b10_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[328];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d2b10_38) == 384, "");
struct s_1440d33d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d33d0_0) == 16, "");
struct s_1440d3410_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[91];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d3410_36) == 157, "");
struct s_1440d3810_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d3810_35) == 16, "");
struct s_1440d3810_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d3810_36) == 40, "");
struct s_1440d3810_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d3810_39) == 16, "");
struct s_1440d3810_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d3810_40) == 40, "");
#define s_1440d4150_1 class_1462e6510
#define s_1440d2870_0 class_1465a4280
#define s_1440d2b10_0 class_1465a4280
#define s_1440d3300_0 class_1465a4280
#define s_1440d3410_0 class_1465a4280
#define s_1440d3df0_0 class_1465a4280
#define s_1440d3ee0_0 class_1465a4280
#define s_1440d4020_0 class_1465a4280
#define s_1440d1ae0_32 class_146628a10
#define s_1440d1d20_47 class_146628a10
#define s_1440d2b10_35 class_146628a10

struct class_1465a4280;
struct class_1465a4660;
#define s_1403dd960_0 class_14650fd50
struct class_14650fd50;
struct s_1408496e0_0;
struct s_140005030_32;
struct s_1401773e0_0;
#define s_1440d2870_0 class_1465a4280
struct class_1465a4280;
struct s_1440d29d0_0;
#define s_1440d2b10_0 class_1465a4280
struct class_1465a4280;
struct s_1400016d0_33;
#define s_1440d3300_0 class_1465a4280
struct class_1465a4280;
struct s_1440d33d0_0;
#define s_1440d3410_0 class_1465a4280
struct class_1465a4280;
struct s_14047a810_16;
struct s_140051d40_34;
#define s_1440d3df0_0 class_1465a4280
struct class_1465a4280;
#define s_1440d3ee0_0 class_1465a4280
struct class_1465a4280;
#define s_1440d4020_0 class_1465a4280
struct class_1465a4280;
#define s_1440d4150_1 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_1465a4660[];

uint64_t sub_1440d1a90(struct s_1440d1a90_0 *a1);
void sub_1440d2610(struct s_1440d2610_0 *a1);
uint64_t sub_1440d2720(struct s_1440d2720_0 *a1);
void *sub_1440d2870(struct s_1440d2870_0 *a1, void *a2);
uint64_t sub_1440d2940(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3, uint64_t a4);
int32_t sub_1440d29d0(struct s_1440d29d0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1440d2b10(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3, uint32_t a4);
uint64_t sub_1440d3300(struct s_1440d3300_0 *a1, void *a2);
struct s_1403dd960_0 *sub_1440d33d0(struct s_1440d33d0_0 *a1);
void sub_1440d3410(struct s_1440d3410_0 *a1, uint32_t a2, uint8_t a3);
struct s_1440d36c0_16 *sub_1440d36c0(void *a1);
void sub_1440d3730(void *a1);
void sub_1440d3810(uint64_t a1, struct s_1440d3810_1 *a2);
uint64_t sub_1440d3d90(void *a1);
void sub_1440d3df0(struct s_1440d3df0_0 *a1, void *a2, uint8_t a3);
void sub_1440d3ee0(struct s_1440d3ee0_0 *a1);
void sub_1440d4020(struct s_1440d4020_0 *a1);
void sub_1440d4140(struct s_1440d3ee0_0 *a1);
void sub_1440d4150(struct s_1440d3df0_0 *a1, struct s_1440d4150_1 *a2, uint16_t a3);
int8_t sub_1440d4170(uint32_t a1, uint32_t a2);
void sub_1440d4180(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, uint32_t a3);
void sub_1440d4200(struct s_1440d2b10_0 *a1, struct s_1440d2b10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
