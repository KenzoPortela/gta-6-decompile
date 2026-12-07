#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b402d0_1 s_1400016d0_33
#define s_140b402d0_32 s_1400016d0_33
#define s_140b402d0_34 s_1400016d0_33
#define s_140b402d0_37 s_1400016d0_33
#define s_140b40890_0 s_1400016d0_33
#define s_140b40890_1 s_1400016d0_33
#define s_140b40ca0_32 s_1400016d0_33
#define s_140b40f60_1 s_1400016d0_33
#define s_140b40f60_2 s_1400016d0_33
#define s_140b40f60_32 s_1400016d0_33
#define s_140b416f0_1 s_1400016d0_33
#define s_140b41920_3 s_1400016d0_33
#define s_140b41a70_0 s_1400016d0_33
#define s_140b40f60_33 s_14000af30_32
#define s_140b418d0_0 s_1402f5410_3
#define s_140b402d0_33 s_14025f410_34
#define s_140b40f60_3 s_140b402d0_38
#define s_140b402d0_39 s_1402254e0_33
#define s_140b40850_0 s_14018d860_44
#define s_140b40850_33 s_14020cea0_33
#define s_140b40ca0_33 s_140001440_34
#define s_140b40f60_34 s_140082520_32
#define s_140b40f60_36 s_1400947e0_0
#define s_140b40f60_38 s_140884fa0_43
#define s_140b416f0_33 s_1402af490_56
#define s_140b416f0_34 s_1402af490_56
#define s_140b41a70_1 s_140007b80_0
#define s_140b41ca0_32 s_14000cce0_37
#define s_140b41ca0_33 s_14000cce0_38
#define s_140b41ca0_34 s_14000cce0_39
#define s_140b41ca0_35 s_14000cce0_40
#define s_140b41ca0_36 s_14000cce0_41
#define s_140b41ca0_37 s_14000cce0_39
#define s_140b41ca0_38 s_14000cce0_43
#define s_1402f7d20_0 s_1400016d0_33
#define s_144dc76b0_0 s_1400016d0_33

struct s_140b402d0_35 {
    uint8_t _pad_0x0[1596];
    uint8_t f0x63c_8;
    uint8_t f0x63d_8;
    uint8_t f0x63e_8;
    uint8_t _pad_0x63f[321];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b402d0_35) == 1985, "");
struct s_140b402d0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[11];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b402d0_36) == 16, "");
struct s_140b402d0_38 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[1452];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b402d0_38) == 1985, "");
struct s_140b402d0_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[22];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b402d0_40) == 27, "");
struct s_140b40850_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40850_32) == 1096, "");
struct s_140b40a10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40a10_32) == 27, "");
struct s_140b40f60_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40f60_35) == 20, "");
struct s_140b40f60_37 {
    uint8_t _pad_0x0[411];
    uint8_t f0x19b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40f60_37) == 412, "");
struct s_140b416f0_32 {
    uint8_t _pad_0x0[236];
    uint16_t f0xec_16;
    uint8_t _pad_0xee[142];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[60];
    uint16_t f0x1bc_16;
    uint8_t _pad_0x1be[142];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b416f0_32) == 592, "");
struct s_140b418d0_32 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b418d0_32) == 144, "");
#define s_140b40a10_0 class_1466ccc30
#define s_140b40ca0_0 class_1466ccc30
#define s_140b40f60_0 class_1466ccc30
#define s_140b41ca0_0 class_1466ccc30

struct class_1466ccc30;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14018d860_44;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140b402d0_38;
struct s_1400016d0_33;
struct s_1402f5410_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_1400016d0_33;

extern const uint8_t g_146183910[];

int32_t sub_140b40850(struct s_140b40850_0 *a1, uint8_t a2);
int8_t sub_140b40890(struct s_140b40890_0 *a1, struct s_140b40890_1 *a2, int8_t a3, int8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_140b40a10(struct class_1466ccc30 *a1);
uint64_t sub_140b40c90(void *a1);
void sub_140b40ca0(struct class_1466ccc30 *a1);
int32_t sub_140b40f60(struct class_1466ccc30 *a1, struct s_140b40f60_1 *a2, struct s_140b40f60_2 *a3, struct s_140b40f60_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11);
__regs_t sub_140b416f0(struct s_144dc76b0_0 *a1, struct s_140b416f0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint64_t a6);
float sub_140b418d0(struct s_140b418d0_0 *a1);
void sub_140b41920(struct s_140b41a70_0 *a1, void *a2, void *a3, struct s_140b41920_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
float sub_140b41a70(struct s_140b41a70_0 *a1, struct s_140b41a70_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5);
void sub_140b41ca0(struct class_1466ccc30 *a1, struct s_1402f7d20_0 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
