#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#define s_14048f230_32 s_140007c20_0
#define s_14048f230_33 s_140007c20_0
#define s_14048f230_35 s_14002ca80_1
#define s_14048f230_38 s_14002cb00_34
#define s_14048f230_39 s_14002cb00_35
#define s_14048f230_0 s_14002cd70_0
#define s_14048f230_34 s_14002cd70_0
#define s_14048fc50_33 s_14002eb40_35
#define s_140491ec0_0 s_14002eb40_35
#define s_14048f440_32 s_140179e90_34
#define s_14048efd0_0 s_140238170_36
#define s_14048f230_36 s_140238170_36
#define s_14048f440_33 s_140238170_36
#define s_140490ae0_33 s_140238170_36
#define s_140491ec0_2 s_140238170_36
#define s_14048f440_0 s_14048ec90_0
#define s_140490ae0_0 s_14048ec90_0
#define s_14048ec90_1 s_140150cf0_32
#define s_14048f1a0_0 s_14048eea0_1
#define s_14048f440_36 s_14048f440_35
#define s_14048fc50_1 s_140004ce0_1
#define s_14048fc50_32 s_140001550_32
#define s_14048fc50_34 s_140003a10_33
#define s_14048fc50_35 s_14017e0b0_33
#define s_14048fc50_37 s_140007b80_0
#define s_14048fc50_38 s_14017e0b0_33
#define s_14048fc50_39 s_140003a10_33
#define s_1404901b0_0 s_14048fef0_0
#define s_14048ff70_32 s_1400095e0_32
#define s_14048ff70_35 s_14006eb50_1
#define s_140490320_0 s_14048ed90_0
#define s_140490ae0_32 s_140001550_32
#define s_140490ae0_34 s_140003a10_33
#define s_140490ae0_35 s_140003fc0_33
#define s_140490ae0_36 s_14002e160_33
#define s_140490ae0_37 s_14000cce0_40
#define s_140490ae0_39 s_14002e160_33
#define s_140491910_33 s_1401ce240_32
#define s_140491ec0_32 s_1401ec2b0_35
#define s_140aa6cd0_0 s_140103c40_33

#define FD_SLOTS_class_146209270 FD_SLOTS_class_146209260
struct class_146209270_vtbl { FD_SLOTS_class_146209270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209270_vtbl) == 16, "");
#define FD_SLOTS_class_146209280 FD_SLOTS_class_14667be80
struct class_146209280_vtbl { FD_SLOTS_class_146209280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209280_vtbl) == 32, "");
#define FD_FIELDS_class_146209270 FD_FIELDS_class_146209260 \
    uint8_t f0x90_8; \
    uint8_t _pad_0x91[15];
struct class_146209270 { union { struct class_146209270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209270 
#ifdef __cplusplus
int32_t vf0(); struct class_146209270 * ctor(); struct class_146209270 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209270) == 160, "");
#define FD_FIELDS_class_146209280 FD_FIELDS_class_14667be80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x288[8]; \
            uint32_t f0x290_32; \
            uint32_t f0x294_32; \
            uint64_t f0x298_64;  \
            uint8_t _pad_0x2a0[8]; \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x288[22]; \
            uint64_t f0x29e_64; \
        }; \
    };
struct class_146209280 { union { struct class_146209280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209280 
#ifdef __cplusplus
int32_t vf1(); struct class_146209280 * ctor(); struct class_146209280 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_1452a7bd0_1 *a2, struct s_1452a7f20_0 *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209280) == 688, "");
struct s_14048ec90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[92];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[24];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[38];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[16];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[12];
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[5];
            uint8_t f0x101_8;
            uint8_t _pad_0x102[14];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[20];
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[8];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[248];
            uint64_t f0x250_64;
            uint16_t f0x258_16;
            uint8_t _pad_0x25a[58];
            uint32_t f0x294_32;
            uint64_t f0x298_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ec90_0) == 672, "");
struct s_14048ecf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[192];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ecf0_32) == 216, "");
struct s_14048ed90_0 {
    uint8_t _pad_0x0[660];
    uint32_t f0x294_32;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ed90_0) == 672, "");
struct s_14048eea0_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[52];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[132];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048eea0_0) == 208, "");
struct s_14048eea0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[24];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[70];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[72];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint8_t _pad_0x148[328];
            uint32_t f0x290_32;
            uint32_t f0x294_32;
            uint64_t f0x298_64;
            uint8_t _pad_0x2a0[4];
            uint16_t f0x2a4_16;
            uint8_t _pad_0x2a6[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[676];
            uint32_t f0x2a4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048eea0_1) == 680, "");
struct s_14048ef20_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[56];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ef20_0) == 64, "");
struct s_14048f440_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f440_34) == 18, "");
struct s_14048f440_35 {
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[392];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f440_35) == 408, "");
struct s_14048fc50_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[84];
    uint16_t f0x164_16;
    uint8_t _pad_0x166[2];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[20];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fc50_0) == 408, "");
struct s_14048fc50_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fc50_36) == 26, "");
struct s_14048fef0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1664];
            uint64_t f0x688_64;
            uint32_t f0x690_32;
            uint8_t f0x694_8;
            uint8_t _pad_0x695[3];
            uint32_t f0x698_32;
            uint8_t _pad_0x69c[204];
            uint8_t f0x768_8;
            uint8_t _pad_0x769[3];
            uint8_t f0x76c_8;
            uint8_t _pad_0x76d[3];
            uint32_t f0x770_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1896];
            uint32_t f0x768_32;
            uint32_t f0x76c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1896];
            uint64_t f0x768_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048fef0_0) == 1908, "");
struct s_14048ff70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[2];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ff70_0) == 51, "");
struct s_14048ff70_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[144];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[40];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[52];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ff70_33) == 392, "");
struct s_14048ff70_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ff70_34) == 152, "");
struct s_1404906f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404906f0_0) == 124, "");
struct s_140490ae0_38 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490ae0_38) == 280, "");
struct s_140491910_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491910_32) == 72, "");
struct s_140491ec0_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491ec0_3) == 36, "");
struct s_140491ec0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491ec0_34) == 34, "");
#define s_14048f230_40 class_146209270
#define s_14048ef20_1 class_146209280
#define s_140491ec0_33 class_14667b160
#define s_14048f230_37 class_146699e40

struct class_146209280;
struct s_14048ec90_0;
struct s_140150cf0_32;
struct s_14048eea0_0;
struct s_14048eea0_1;
struct s_14048ef20_0;
struct s_140238170_36;
struct s_14048eea0_1;
struct s_14002cd70_0;
struct s_14048ec90_0;
struct s_14048fc50_0;
struct s_140004ce0_1;
struct s_14048fef0_0;
struct s_14048ff70_0;
struct s_14048fef0_0;
struct s_1404906f0_0;
struct s_14048ec90_0;
struct s_14002eb40_35;
struct s_140238170_36;
struct s_140491ec0_3;
struct s_140103c40_33;

extern uint32_t g_149fe5ba8;
extern uint64_t g_149fe5bb8;

void sub_14048ec90(struct s_14048ec90_0 *a1, struct s_14048ec90_1 *a2);
uint64_t sub_14048ed90(struct class_146209280 *a1, uint16_t a2, uint128_t a3);
int32_t sub_14048ee70(int32_t a1, void *a2, uint16_t a3);
void sub_14048eea0(struct s_14048eea0_0 *a1, struct s_14048eea0_1 *a2, uint64_t a3);
void sub_14048ef20(struct s_14048ef20_0 *a1, struct class_146209280 *a2, uint64_t a3);
void sub_14048efb0(struct s_14048efd0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
int32_t sub_14048efd0(struct s_14048efd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
int32_t sub_14048f1a0(struct s_14048f1a0_0 *a1, uint32_t a2, void *a3, uint64_t a4);
void sub_14048f230(struct s_14048f230_0 *a1, uint64_t a2);
void sub_14048f440(struct s_14048f440_0 *a1);
int8_t sub_14048f6d0(int32_t a1, void *a2, int32_t a3);
void sub_14048f700(void *a1, void *a2);
void sub_14048fab0(struct s_140aa6cd0_0 *a1, void *a2);
void sub_14048fc50(struct s_14048fc50_0 *a1, struct s_14048fc50_1 *a2);
void sub_14048fec0(struct s_1404901b0_0 *a1);
uint64_t sub_14048fef0(struct s_14048fef0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_14048ff70(struct s_14048ff70_0 *a1);
void sub_1404901b0(struct s_1404901b0_0 *a1);
int8_t sub_140490320(struct class_146209280 *a1, uint16_t a2, uint128_t a3);
void sub_140490690(struct s_1404906f0_0 *a1, void *a2, void *a3);
void sub_1404906f0(struct s_1404906f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140490ae0(struct s_140490ae0_0 *a1, uint64_t a2, void *a3, void *a4);
void *sub_1404918f0(void *a1, void *a2, uint32_t a3);
void sub_140491910(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5);
void sub_1404919a0(void *a1, void *a2, void *a3, void *a4, uint32_t a5);
int32_t sub_140491ec0(struct s_140491ec0_0 *a1, uint16_t a2, struct s_140491ec0_2 *a3, struct s_140491ec0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14);
int16_t sub_140492e30(uint32_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
