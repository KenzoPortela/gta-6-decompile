#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140428560.h"
#define s_14026c150_32 s_1400016d0_33
#define s_14026c2d0_34 s_1400016d0_33
#define s_14026be10_1 s_14026bca0_1
#define s_14026bec0_1 s_14026bca0_1
#define s_14026bf60_1 s_14026bca0_1
#define s_14026bff0_1 s_14026bca0_1
#define s_14026c510_1 s_14026bca0_1
#define s_14026bf60_2 s_14026bca0_2
#define s_14026c510_2 s_14026bca0_2
#define s_14026bf60_32 s_14026bca0_32
#define s_14026bff0_32 s_14026bca0_32
#define s_14026c150_1 s_14026bca0_32
#define s_14026c2d0_0 s_14026bca0_32
#define s_14026c510_32 s_14026bca0_32
#define s_14026bd20_0 s_140194570_32
#define s_14026bd20_32 s_140001550_32
#define s_14026bd20_33 s_140003a10_33
#define s_14026bd70_0 s_1400535c0_35
#define s_14026bd70_32 s_140001550_32
#define s_14026bd70_33 s_140003a10_33
#define s_14026bdc0_32 s_140001550_32
#define s_14026bdc0_33 s_140003a10_33
#define s_14026be10_2 s_1400ca9a0_35
#define s_14026bf10_32 s_140001550_32
#define s_14026bf10_33 s_140003a10_33
#define s_14026bfd0_0 s_14026bf10_0
#define s_14026c150_0 s_1400f1840_0
#define s_14026c510_33 s_14026c150_33
#define s_14026c3a0_32 s_140001550_32
#define s_14026c3a0_33 s_140003a10_33
#define s_14512ff40_2 s_1400ca9a0_35

#define FD_SLOTS_class_1463d7e20 FD_SLOTS_class_1463d5c40
struct class_1463d7e20_vtbl { FD_SLOTS_class_1463d7e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7e20_vtbl) == 136, "");
#define FD_SLOTS_class_1463d8060 FD_SLOTS_class_1463d5c40
struct class_1463d8060_vtbl { FD_SLOTS_class_1463d8060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8060_vtbl) == 136, "");
#define FD_FIELDS_class_1463d7e20 FD_FIELDS_class_1463d5c40
struct class_1463d7e20 { union { struct class_1463d7e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7e20 
#ifdef __cplusplus
int8_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7e20) == 536, "");
#define FD_FIELDS_class_1463d8060 FD_FIELDS_class_1463d5c40
struct class_1463d8060 { union { struct class_1463d8060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8060 
#ifdef __cplusplus
struct class_1463d8060 * ctor(); struct class_1463d8060 * deleting_dtor(uint32_t a2); void vf9(void *a2, struct s_141a9c160_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8060) == 536, "");
struct s_14026bca0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bca0_1) == 68, "");
struct s_14026bca0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[432];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[7];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[20];
            uint32_t f0x1d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint32_t f0x1b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bca0_2) == 476, "");
struct s_14026bca0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[8];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[276];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[28];
    uint8_t f0x1b0_8;
    uint8_t f0x1b1_8;
    uint8_t _pad_0x1b2[2];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[28];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[4];
    uint8_t f0x1ec_8;
    uint8_t f0x1ed_8;
    uint8_t f0x1ee_8;
    uint8_t f0x1ef_8;
    uint8_t f0x1f0_8;
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bca0_32) == 498, "");
struct s_14026bf10_0 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bf10_0) == 448, "");
struct s_14026bff0_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[384];
    uint8_t f0x1c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bff0_2) == 453, "");
struct s_14026bff0_3 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026bff0_3) == 64, "");
struct s_14026c150_33 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[237];
    uint8_t f0x169_8;
    uint8_t _pad_0x16a[38];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[476];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[8];
    uint32_t f0x37c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c150_33) == 896, "");
struct s_14026c2d0_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c2d0_32) == 232, "");
struct s_14026c2d0_33 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026c2d0_33) == 236, "");
#define s_14026c150_34 class_1463e5de0

struct class_1463d7e20;
struct class_1463d8060;
struct s_14026bca0_1;
struct s_14026bca0_2;
struct s_140194570_32;
struct s_1400535c0_35;
struct s_14026bca0_1;
struct s_1400ca9a0_35;
struct s_14026bca0_1;
struct s_14026bf10_0;
struct s_14026bca0_1;
struct s_14026bca0_2;
struct s_14026bf10_0;
struct s_14026bca0_1;
struct s_14026bff0_2;
struct s_14026bff0_3;
struct s_1400f1840_0;
struct s_14026bca0_32;
struct s_14026bca0_32;
struct s_14026bca0_1;
struct s_14026bca0_2;
struct s_1400ca9a0_35;

uint64_t sub_14026bca0(void *a1, struct s_14026bca0_1 *a2, struct s_14026bca0_2 *a3, uint64_t a4);
void *sub_14026bd20(struct s_14026bd20_0 *a1, void *a2);
void *sub_14026bd70(struct s_14026bd70_0 *a1, void *a2);
void *class_1463d8060__vf14(struct class_1463d8060 *self, void *a2);
__regs_t sub_14026be10(void *a1, struct s_14026be10_1 *a2, struct s_14026be10_2 *a3, uint64_t a4);
uint64_t sub_14026bec0(void *a1, struct s_14026bec0_1 *a2, struct s_14512ff40_2 *a3, uint64_t a4);
void *sub_14026bf10(struct s_14026bf10_0 *a1, void *a2);
uint64_t sub_14026bf60(void *a1, struct s_14026bf60_1 *a2, struct s_14026bf60_2 *a3, uint64_t a4);
int8_t sub_14026bfd0(struct s_14026bfd0_0 *a1);
void sub_14026bfe0(void *a1, int32_t a2);
__regs_t sub_14026bff0(void *a1, struct s_14026bff0_1 *a2, struct s_14026bff0_2 *a3, struct s_14026bff0_3 *a4);
void sub_14026c140(void *a1);
int32_t sub_14026c150(struct s_14026c150_0 *a1, struct s_14026c150_1 *a2);
void sub_14026c2d0(struct s_14026c2d0_0 *a1);
void sub_14026c320(uint32_t a1, uint32_t a2, float a3, float a4, uint32_t a5);
void *sub_14026c3a0(void *a1, uint64_t a2);
uint64_t sub_14026c510(void *a1, struct s_14026c510_1 *a2, struct s_14026c510_2 *a3);

#ifdef __cplusplus
}
#endif
