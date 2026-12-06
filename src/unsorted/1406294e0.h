#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406294e0_0 s_1400016d0_33
#define s_1406295d0_0 s_1400016d0_33
#define s_1406295d0_1 s_1400016d0_33
#define s_140629670_0 s_1400016d0_33
#define s_140629670_1 s_1400016d0_33
#define s_140629710_0 s_1406294e0_32
#define s_140629710_32 s_140001440_32
#define s_140629910_1 s_140001440_32
#define s_140629910_32 s_1401d04d0_50
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_146369ab0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_146369ab0_vtbl { FD_SLOTS_class_146369ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369ab0_vtbl) == 40, "");
#define FD_SLOTS_class_146369b70 FD_SLOTS_class_146369ab0
struct class_146369b70_vtbl { FD_SLOTS_class_146369b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369b70_vtbl) == 40, "");
#define FD_FIELDS_class_146369ab0 \
    uint64_t f0x8_64;
struct class_146369ab0 { union { struct class_146369ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369ab0 
#ifdef __cplusplus
struct class_146369ab0 * ctor(void *a2); struct class_146369ab0 * ctor_2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369ab0) == 16, "");
#define FD_FIELDS_class_146369b70 FD_FIELDS_class_146369ab0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[1]; \
            uint8_t f0x26_8; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[48]; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[83]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[36]; \
            uint64_t f0x110_64;  \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[23]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint32_t f0x140_32; \
            uint8_t f0x144_8; \
            uint8_t _pad_0x145[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[7]; \
            uint64_t f0x1f_64; \
            uint8_t _pad1_0x27[25]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[240]; \
            uint64_t f0x138_64; \
        }; \
    };
struct class_146369b70 { union { struct class_146369b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369b70 
#ifdef __cplusplus
__regs_t vf2(); int8_t vf1(); struct class_146369b70 * ctor(struct s_140001440_32 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); struct class_146369b70 * ctor_2(struct s_140001440_32 *a2, struct s_1411e4d50_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8); struct class_146369b70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369b70) == 336, "");
struct s_1406294e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406294e0_32) == 48, "");
struct s_1406297f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_32) == 1096, "");
struct s_1406297f0_33 {
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_33) == 1264, "");
struct s_1406298e0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406298e0_0) == 64, "");
struct s_140629910_0 {
    uint8_t _pad_0x0[31];
    uint64_t f0x1f_64;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[239];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629910_0) == 281, "");

struct class_146369b70;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406294e0_32;
struct s_1406298e0_0;
struct s_140001440_32;
struct s_1404e9720_34;

extern const uint8_t g_146369b70[];
extern const uint8_t g_14641ce00[];
extern const uint8_t g_14641ce0c[];

uint64_t sub_1406294e0(struct s_1406294e0_0 *a1, struct s_1406295d0_1 *a2);
void *sub_1406295b0(uint32_t a1);
int32_t sub_1406295d0(struct s_1406295d0_0 *a1, struct s_1406295d0_1 *a2);
int32_t sub_140629670(struct s_140629670_0 *a1, struct s_140629670_1 *a2);
int32_t sub_140629710(struct s_140629710_0 *a1, void *a2, struct s_145072400_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_1406297f0(uint32_t a1);
struct s_1406298e0_0 *sub_1406298e0(struct s_1406298e0_0 *a1);
void sub_140629910(struct class_146369b70 *a1, struct s_140629910_1 *a2);

#ifdef __cplusplus
}
#endif
