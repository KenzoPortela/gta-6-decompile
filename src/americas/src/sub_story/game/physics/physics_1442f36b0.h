#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f37d0_34 s_1402d7080_32
#define s_1442f37d0_37 s_140001440_34
#define s_1442f37d0_38 s_140001440_32
#define s_1442f37d0_40 s_140120140_32
#define s_1442f37d0_41 s_140117ee0_0
#define s_1442f37d0_42 s_140019090_34
#define s_1442f37d0_43 s_140b5f470_1
#define s_1442f37d0_44 s_1400189b0_35
#define s_1442f37d0_45 s_140c2ff70_32
#define s_1442f37d0_46 s_14023e6f0_38
#define s_1442f37d0_47 s_140217690_32
#define s_1442f37d0_48 s_140003a10_33
#define s_1442f37d0_49 s_14190a140_62
#define s_1442f37d0_53 s_1405aa050_34
#define s_1442f37d0_54 s_140001440_32
#define s_1442f37d0_59 s_142ea7eb0_16
#define s_1442f5d80_32 s_14005b270_35
#define s_1442f5de0_33 s_1400189b0_35

#define FD_SLOTS_class_1465ca670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca670_vtbl { FD_SLOTS_class_1465ca670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca670_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca670 \
    union { uint64_t f0x8_64; struct class_1465d5730 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[15]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[68]; \
    union { uint64_t f0xa0_64; struct class_14655f2f0 *f0xa0_p; }; \
    uint8_t _pad_0xa8[28]; \
    uint8_t f0xc4_8; \
    uint8_t _pad_0xc5[3]; \
    union { uint32_t f0xc8_32; float f0xc8_f32; }; \
    union { uint32_t f0xcc_32; float f0xcc_f32; }; \
    union { uint32_t f0xd0_32; float f0xd0_f32; }; \
    union { uint32_t f0xd4_32; float f0xd4_f32; }; \
    uint8_t f0xd8_8; \
    uint8_t _pad_0xd9[7];
struct class_1465ca670 { union { struct class_1465ca670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca670 
#ifdef __cplusplus
int32_t vf5(uint64_t a2, struct s_1442f37d0_2 *a3); struct class_1465ca670 * ctor(struct class_1465d5730 *a2); struct class_1465ca670 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca670) == 224, "");
struct s_1442f37d0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_2) == 72, "");
struct s_1442f37d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_32) == 40, "");
struct s_1442f37d0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_33) == 48, "");
struct s_1442f37d0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_35) == 40, "");
struct s_1442f37d0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_36) == 48, "");
struct s_1442f37d0_39 {
    uint8_t _pad_0x0[1392];
    uint8_t f0x570_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_39) == 1393, "");
struct s_1442f37d0_50 {
    uint8_t _pad_0x0[25536];
    uint64_t f0x63c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_50) == 25544, "");
struct s_1442f37d0_51 {
    uint8_t _pad_0x0[1356];
    uint32_t f0x54c_32;
    uint32_t f0x550_32;
    uint8_t f0x554_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_51) == 1365, "");
struct s_1442f37d0_52 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_52) == 20, "");
struct s_1442f37d0_55 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_55) == 32, "");
struct s_1442f37d0_56 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1340];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_56) == 1364, "");
struct s_1442f37d0_57 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1200];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_57) == 1364, "");
struct s_1442f37d0_58 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1392];
    uint32_t f0x610_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f37d0_58) == 1556, "");
struct s_1442f5de0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5de0_32) == 32, "");
#define s_1442f5d10_0 class_1465d5730

struct class_1465ca670;
struct class_1465d5730;
struct s_1442f37d0_2;

extern const uint8_t g_1465ca670[];

int8_t class_1465ca670__vf0(uint64_t a1, uint32_t a2);
void *class_1465ca670__vf1(uint64_t a1, void *a2);
void sub_1442f5d80(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
