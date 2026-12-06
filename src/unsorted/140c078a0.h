#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c07f20_33 s_140049600_0
#define s_140c078a0_0 s_1402c4000_33
#define s_140c07bd0_0 s_1402c4000_33
#define s_140c07f20_0 s_1402c4000_33
#define s_140c084a0_1 s_1402c4000_33
#define s_140c09170_0 s_1402c4000_33
#define s_140c078a0_32 s_140049ac0_32
#define s_140c078a0_33 s_14004a9e0_33
#define s_140c078a0_34 s_140073030_34
#define s_140c07b40_1 s_14050f200_1
#define s_140c07b40_16 s_1401432d0_34
#define s_140c07b40_32 s_1401432d0_34
#define s_140c07bd0_32 s_1402ca950_32
#define s_140c07d60_32 s_140049ac0_32
#define s_140c07d60_33 s_14004a9e0_33
#define s_140c07f20_32 s_140001550_32
#define s_140c07f20_34 s_1400c0460_34
#define s_140c07f20_35 s_140003a10_33
#define s_140c07f20_36 s_140003a10_33
#define s_140c07f20_37 s_140003a10_33
#define s_140c07f20_38 s_140001550_33
#define s_140c08ff0_1 s_140c084a0_0
#define s_140c084a0_35 s_14004d3c0_1
#define s_140c084a0_36 s_140049ac0_32
#define s_140c084a0_37 s_14004a9e0_33
#define s_140c084a0_39 s_140350c70_33
#define s_140c084a0_40 s_140231120_60
#define s_140c084a0_41 s_140001440_32
#define s_140c084a0_43 s_1400739a0_32
#define s_140c084a0_46 s_14004af20_33
#define s_140c084a0_47 s_1402ca950_32
#define s_140c084a0_49 s_14000e570_38
#define s_140c084a0_50 s_140096f50_160
#define s_140c08ef0_32 s_140001550_32
#define s_140c08ef0_33 s_140001550_33
#define s_140c08ef0_34 s_14004af20_35
#define s_140c08ff0_32 s_1400095e0_32
#define s_140c09170_32 s_140001440_32
#define s_140c09170_33 s_1400c87d0_33
#define s_140c09170_34 s_140c07bd0_34

struct s_140c07bd0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[120];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07bd0_33) == 237, "");
struct s_140c07bd0_34 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07bd0_34) == 252, "");
struct s_140c07d60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[60];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07d60_0) == 212, "");
struct s_140c07d60_34 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[152];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c07d60_34) == 241, "");
struct s_140c084a0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[156];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t f0x10c_8;
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[2];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[8];
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[6];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[4];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[36];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[128];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_0) == 564, "");
struct s_140c084a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_33) == 64, "");
struct s_140c084a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_34) == 40, "");
struct s_140c084a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[254];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[56];
    union { uint32_t f0x158_32; float f0x158_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_38) == 348, "");
struct s_140c084a0_42 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[84];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[76];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_42) == 236, "");
struct s_140c084a0_44 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[120];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_44) == 168, "");
struct s_140c084a0_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[32];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_45) == 216, "");
struct s_140c084a0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1692];
    uint32_t f0x6ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_48) == 1712, "");
struct s_140c084a0_51 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c084a0_51) == 136, "");
struct s_140c08ef0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[180];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c08ef0_1) == 252, "");
struct s_140c09170_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c09170_1) == 232, "");
struct s_140c09170_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[116];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[23];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[12];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[8];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[208];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c09170_2) == 492, "");
#define s_140c07d60_1 class_1462e6510
#define s_140c084a0_32 class_14653e240

struct s_1402c4000_33;
struct s_14050f200_1;
struct s_1402c4000_33;
struct s_140c07d60_0;
#define s_140c07d60_1 class_1462e6510
struct class_1462e6510;
struct s_1402c4000_33;
struct s_140c084a0_0;
struct s_1402c4000_33;
struct s_140c08ef0_1;
struct s_140c084a0_0;
struct s_1402c4000_33;
struct s_140c09170_1;
struct s_140c09170_2;

extern uint64_t g_146c3e460;
extern uint64_t g_149e48998;

void sub_140c078a0(struct s_140c078a0_0 *a1, uint128_t a2);
void sub_140c07b40(uint64_t a1, struct s_140c07b40_1 *a2);
void sub_140c07bd0(struct s_140c07bd0_0 *a1, void *a2, uint16_t a3);
void sub_140c07d60(struct s_140c07d60_0 *a1, struct s_140c07d60_1 *a2, uint8_t a3, float a4, uint32_t a5);
void sub_140c07f20(struct s_140c07f20_0 *a1, float a2);
void sub_140c084a0(struct s_140c084a0_0 *a1, struct s_140c084a0_1 *a2, float a3);
uint128_t sub_140c08ef0(uint128_t a1, struct s_140c08ef0_1 *a2);
void sub_140c08ff0(void *a1, struct s_140c08ff0_1 *a2);
void sub_140c09170(struct s_140c09170_0 *a1, struct s_140c09170_1 *a2, struct s_140c09170_2 *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
