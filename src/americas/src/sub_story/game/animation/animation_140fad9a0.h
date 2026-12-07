#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140faebe0_38 s_14004bc60_32
#define s_140faebe0_40 s_14004bc60_32
#define s_140faebe0_34 s_140087040_38
#define s_140fae400_1 s_140fad9a0_1
#define s_140fad9a0_32 s_140001550_32
#define s_140fad9a0_33 s_14004a9e0_33
#define s_140fad9a0_34 s_14004a9e0_33
#define s_140fad9a0_37 s_140001550_33
#define s_140fae0d0_1 s_140fad9a0_38
#define s_140fad9a0_39 s_140003fc0_33
#define s_140fad9a0_40 s_140003a10_33
#define s_140fad9a0_41 s_140003a10_33
#define s_140fad9a0_42 s_140003a10_33
#define s_140fad9a0_43 s_140003a10_33
#define s_140fade30_0 s_140003fc0_0
#define s_140fadfc0_1 s_140fade30_0
#define s_140fadfc0_0 s_140fade30_1
#define s_140fae7c0_0 s_140fae0d0_0
#define s_140fae7c0_33 s_140fae0d0_33
#define s_140fae0d0_34 s_140c60ff0_0
#define s_140faebe0_0 s_140014c20_0
#define s_140faebe0_32 s_140001550_32
#define s_140faebe0_36 s_140003a10_33
#define s_140faebe0_41 s_140014c20_0
#define s_140faebe0_42 s_140003a10_33
#define s_140faebe0_45 s_140faebe0_44
#define s_140faf130_32 s_140001550_32
#define s_140faf130_33 s_140003a10_33
#define s_140faf130_34 s_140003fc0_33
#define s_140faf220_32 s_1400f2190_33
#define s_140faf220_33 s_140007210_32
#define s_140faf270_32 s_140001550_32
#define s_140faf270_33 s_140003a10_33
#define s_140faf270_34 s_140003fc0_33
#define s_140faf370_1 s_140faf370_0
#define s_140faf5a0_1 s_140471710_0
#define s_140faf5a0_32 s_140050480_35
#define s_140faf5a0_33 s_140003340_34
#define s_140faf5a0_34 s_140003340_34
#define s_140faf5a0_35 s_140050480_35

#define FD_SLOTS_class_146559480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559480_vtbl { FD_SLOTS_class_146559480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559480_vtbl) == 32, "");
#define FD_FIELDS_class_146559480 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[128]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[16]; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[12]; \
    uint32_t f0xc4_32; \
    uint8_t _pad_0xc8[8];
struct class_146559480 { union { struct class_146559480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559480 
#ifdef __cplusplus
struct class_146559480 * ctor(); struct class_146559480 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559480) == 208, "");
struct s_140fad9a0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad9a0_1) == 56, "");
struct s_140fad9a0_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad9a0_2) == 24, "");
struct s_140fad9a0_35 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint16_t f0x200_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad9a0_35) == 514, "");
struct s_140fad9a0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad9a0_36) == 24, "");
struct s_140fad9a0_38 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad9a0_38) == 72, "");
struct s_140fade30_1 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint16_t f0x200_16;
    uint16_t f0x202_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fade30_1) == 516, "");
struct s_140fae0d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae0d0_0) == 56, "");
struct s_140fae0d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[5];
    uint16_t f0x22_16;
    union { uint64_t f0x24_64; double f0x24_f64; };
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae0d0_33) == 52, "");
struct s_140fae400_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae400_2) == 48, "");
struct s_140faebe0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faebe0_35) == 40, "");
struct s_140faebe0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faebe0_43) == 24, "");
struct s_140faebe0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faebe0_44) == 16, "");
struct s_140faebe0_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faebe0_46) == 32, "");
struct s_140faf130_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf130_0) == 52, "");
struct s_140faf270_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[59];
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[51];
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf270_0) == 220, "");
struct s_140faf370_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[11];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[11];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[128];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[8];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf370_0) == 240, "");
struct s_140faf5a0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf5a0_2) == 52, "");
#define s_140fae0d0_32 class_14659e6c0
#define s_140fae7c0_32 class_14659e6c0
#define s_140faebe0_33 class_14659e700
#define s_140faebe0_39 class_14659e730
#define s_140faebe0_37 class_14659e760

struct class_146559480;
struct s_140fad9a0_1;
struct s_140fad9a0_2;
struct s_140003fc0_0;
struct s_140fade30_1;
struct s_140fade30_1;
struct s_140003fc0_0;
struct s_140fae0d0_0;
struct s_140fad9a0_38;
struct s_140fad9a0_1;
struct s_140fae400_2;
struct s_140fae0d0_0;
struct s_140014c20_0;
struct s_140faf130_0;
struct s_140faf270_0;
struct s_140faf370_0;
struct s_140faf370_0;
struct s_140471710_0;
struct s_140faf5a0_2;

extern const v256_t g_1461796e0;
extern const uint8_t g_146559480[];
extern const uint8_t g_14675aea4[];
extern uint64_t g_146c3a0b8;
extern uint64_t g_146c50f58;

int8_t sub_140fad9a0(uint32_t a1, struct s_140fad9a0_1 *a2, struct s_140fad9a0_2 *a3, struct s_140fae400_2 *a4);
void sub_140fade30(struct s_140fade30_0 *a1, struct s_140fade30_1 *a2, void *a3, void *a4);
void sub_140fadfc0(struct s_140fadfc0_0 *a1, struct s_140fadfc0_1 *a2, uint8_t a3);
void sub_140fae0d0(struct s_140fae0d0_0 *a1, struct s_140fae0d0_1 *a2, uint64_t a3);
void *sub_140fae400(uint32_t a1, struct s_140fae400_1 *a2, struct s_140fae400_2 *a3);
void sub_140fae7c0(struct s_140fae7c0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_140faebe0(struct s_140faebe0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
struct s_140faf130_0 *sub_140faf130(struct s_140faf130_0 *a1);
uint64_t sub_140faf220(uint32_t a1);
struct s_140faf270_0 *sub_140faf270(struct s_140faf270_0 *a1);
struct s_140faf370_0 *sub_140faf370(struct s_140faf370_0 *a1, struct s_140faf370_1 *a2);
void sub_140faf5a0(int32_t a1, struct s_140faf5a0_1 *a2, struct s_140faf5a0_2 *a3);
void *sub_140faf6e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
