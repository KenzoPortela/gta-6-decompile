#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d67110_32 s_1400016d0_33
#define s_140d677a0_0 s_1400016d0_33
#define s_140d67820_1 s_1400016d0_33
#define s_140d67aa0_0 s_1400016d0_33
#define s_140d67fd0_0 s_1400016d0_33
#define s_140d68440_1 s_1400016d0_33
#define s_140d67110_34 s_14002fc40_0
#define s_140d67670_0 s_14002fc40_0
#define s_140d67d30_0 s_14002fc40_0
#define s_140d67d30_33 s_14089e410_0
#define s_140d67670_2 s_140906eb0_1
#define s_140d67110_33 s_1400b3550_56
#define s_140d67110_35 s_1405c28e0_33
#define s_140d67110_36 s_14050c850_32
#define s_140d67110_37 s_140030e90_1
#define s_140d67110_41 s_140003340_34
#define s_140d67110_42 s_140003340_34
#define s_140d67110_43 s_140007b80_0
#define s_140d67110_44 s_140003340_34
#define s_140d67630_0 s_140327920_32
#define s_140d676e0_34 s_1409d8470_35
#define s_140d68440_0 s_140d67820_0
#define s_140d67fd0_1 s_140d67820_32
#define s_140d679e0_32 s_14005feb0_0
#define s_140d67aa0_38 s_1402772f0_35
#define s_140d67aa0_40 s_1400df830_33
#define s_140d67aa0_42 s_1400b3550_70
#define s_140d67aa0_43 s_14000a6e0_32
#define s_140d67aa0_45 s_1403e7e90_32
#define s_140d67d30_32 s_140480eb0_39
#define s_140d67d30_34 s_14089e920_33
#define s_140d67d30_35 s_14005d3e0_34
#define s_140d67fd0_33 s_1400095a0_32
#define s_140d68440_2 s_140d67fd0_34
#define s_140d67fd0_35 s_140628140_32
#define s_140d68950_33 s_14048b700_56
#define s_140d68950_35 s_1404cb1d0_34
#define s_144eadac0_0 s_1400016d0_33

struct s_140d67110_39 {
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67110_39) == 2824, "");
struct s_140d67110_40 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67110_40) == 32, "");
struct s_140d676e0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d676e0_32) == 4296, "");
struct s_140d676e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d676e0_33) == 24, "");
struct s_140d676e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[296];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d676e0_35) == 308, "");
struct s_140d67820_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[16];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67820_0) == 68, "");
struct s_140d67820_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3885];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[3946];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67820_32) == 7864, "");
struct s_140d679e0_0 {
    uint8_t _pad_0x0[5056];
    uint64_t f0x13c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d679e0_0) == 5064, "");
struct s_140d67aa0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_32) == 152, "");
struct s_140d67aa0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_33) == 40, "");
struct s_140d67aa0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_34) == 48, "");
struct s_140d67aa0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_35) == 24, "");
struct s_140d67aa0_36 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[1];
    uint8_t f0x351_8;
    uint8_t _pad_0x352[16];
    uint8_t f0x362_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_36) == 867, "");
struct s_140d67aa0_37 {
    uint8_t _pad_0x0[3648];
    uint8_t f0xe40_8;
    uint8_t _pad_0xe41[23];
    uint64_t f0xe58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_37) == 3680, "");
struct s_140d67aa0_39 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_39) == 1184, "");
struct s_140d67aa0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_41) == 24, "");
struct s_140d67aa0_44 {
    uint8_t _pad_0x0[14404];
    uint32_t f0x3844_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67aa0_44) == 14408, "");
struct s_140d67fd0_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67fd0_32) == 1640, "");
struct s_140d67fd0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[800];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67fd0_34) == 932, "");
struct s_140d68950_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68950_32) == 4304, "");
struct s_140d68950_34 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68950_34) == 4280, "");
#define s_140d67d30_1 class_146400d50
#define s_140d67740_0 class_146411980
#define s_140d67110_38 class_1466d7820

struct class_146411980;
struct s_140327920_32;
struct s_14002fc40_0;
struct s_140906eb0_1;
#define s_140d67740_0 class_146411980
struct class_146411980;
struct s_1400016d0_33;
struct s_140d67820_0;
struct s_1400016d0_33;
struct s_140d679e0_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
#define s_140d67d30_1 class_146400d50
struct class_146400d50;
struct s_1400016d0_33;
struct s_140d67820_32;
struct s_140d67820_0;
struct s_1400016d0_33;
struct s_140d67fd0_34;
struct s_144e2c710_1;
struct s_1400016d0_33;

extern const uint8_t g_1463d5c30[];

void sub_140d67630(struct s_140d67630_0 *a1);
int32_t sub_140d67640(struct s_144eadac0_0 *a1);
void sub_140d67670(struct s_140d67670_0 *a1, struct s_144e2c710_1 *a2, struct s_140d67670_2 *a3);
void sub_140d676e0(uint32_t a1);
uint64_t sub_140d67740(struct s_140d67740_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_140d677a0(struct s_140d677a0_0 *a1);
int32_t sub_140d67820(struct s_140d67820_0 *a1, struct s_140d67820_1 *a2);
uint64_t sub_140d679e0(struct s_140d679e0_0 *a1);
int32_t sub_140d67aa0(struct s_140d67aa0_0 *a1);
int32_t sub_140d67d30(struct s_140d67d30_0 *a1, struct s_140d67d30_1 *a2);
int32_t sub_140d67fd0(struct s_140d67fd0_0 *a1, struct s_140d67fd0_1 *a2);
int8_t sub_140d68410(uint32_t a1, uint32_t a2);
void sub_140d68440(struct s_140d68440_0 *a1, struct s_140d68440_1 *a2, struct s_140d68440_2 *a3, uint8_t a4);
void sub_140d68950(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
