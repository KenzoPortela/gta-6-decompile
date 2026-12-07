#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#define s_140cafb20_32 s_1400016d0_33
#define s_140cb05e0_32 s_1400016d0_33
#define s_140cafac0_32 s_140001440_32
#define s_140cafac0_33 s_140003c30_33
#define s_140cafb20_33 s_1401774e0_33
#define s_140cb0470_32 s_14001a900_33

#define FD_SLOTS_class_1461f7c90 FD_SLOTS_class_1461f8110 \
    fn_t vf22;
struct class_1461f7c90_vtbl { FD_SLOTS_class_1461f7c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7c90_vtbl) == 184, "");
#define FD_SLOTS_class_1461f8ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1461f8ae0_vtbl { FD_SLOTS_class_1461f8ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8ae0_vtbl) == 176, "");
#define FD_FIELDS_class_1461f7c90 FD_FIELDS_class_1461f8110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[8]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[4]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint64_t f0x54_64; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[1]; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[19]; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t _pad_0x8c[24]; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[3]; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[44]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad1_0x5c[4]; \
            uint16_t f0x60_16; \
            uint8_t _pad1_0x62[10]; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t f0x6f_8; \
            uint8_t _pad1_0x70[68]; \
            uint64_t f0xb4_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[64]; \
            uint16_t f0x6c_16; \
            uint8_t _pad2_0x6e[1]; \
            uint32_t f0x6f_32; \
        }; \
    };
struct class_1461f7c90 { union { struct class_1461f7c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f7c90 
#ifdef __cplusplus
int8_t vf9(); struct class_1461f7c90 * ctor(); struct class_1461f7c90 * deleting_dtor(uint32_t a2); uint64_t vf1(uint128_t a2); uint64_t vf20(void *a2); uint64_t vf22(struct s_1400016d0_33 *a2); void vf5(struct s_1401936f0_32 *a2); void vf6(struct s_1424fb8c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f7c90) == 192, "");
#define FD_FIELDS_class_1461f8ae0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[100];
struct class_1461f8ae0 { union { struct class_1461f8ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8ae0 
#ifdef __cplusplus
struct class_1461f8ae0 * ctor(); void sub_141747f80();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8ae0) == 144, "");
struct s_140cb05e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_33) == 48, "");
struct s_140cb05e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_34) == 40, "");
struct s_140cb05e0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_35) == 156, "");
struct s_140cb05e0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_36) == 156, "");
struct s_140cb05e0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_37) == 48, "");
struct s_140cb05e0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_38) == 120, "");
struct s_140cb05e0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_39) == 40, "");
struct s_140cb05e0_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_40) == 120, "");
struct s_140cb05e0_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[23];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[68];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_41) == 120, "");
struct s_140cb05e0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_42) == 16, "");
struct s_140cb05e0_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_43) == 40, "");
struct s_140cb05e0_44 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb05e0_44) == 120, "");
#define s_140cb0470_0 class_1461f7c90
#define s_140cb05e0_0 class_1461f7c90

struct class_1461f7c90;
struct class_1461f8ae0;

extern const uint8_t g_1461fa348[];

uint64_t class_1461f7c90__vf7(struct class_1461f7c90 *self, uint128_t a2);
void class_1461f8ae0__vf7(struct class_1461f8ae0 *self, float a2);
uint64_t sub_140cb0470(struct class_1461f7c90 *a1);
uint64_t sub_140cb05e0(struct class_1461f7c90 *a1, float a2);

#ifdef __cplusplus
}
#endif
