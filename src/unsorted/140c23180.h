#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c231b0_32 s_1400016d0_33
#define s_140c235a0_0 s_1400016d0_33
#define s_140c237a0_32 s_1400016d0_33
#define s_140c23f20_32 s_1400016d0_33
#define s_140c24aa0_0 s_1400016d0_33
#define s_140c24af0_0 s_1400016d0_33
#define s_140c24b40_0 s_1400016d0_33
#define s_140c24cb0_32 s_1400016d0_33
#define s_140c24cb0_36 s_1400016d0_33
#define s_140c237a0_33 s_14011c7b0_0
#define s_140c24cb0_37 s_1401f16c0_32
#define s_140c24b40_2 s_140783510_35
#define s_140c237a0_0 s_140c231b0_0
#define s_140c23ef0_0 s_140c231b0_0
#define s_140c23f20_0 s_140c231b0_0
#define s_140c24cb0_0 s_140c231b0_0
#define s_140c235a0_1 s_140c231b0_33
#define s_140c231b0_34 s_140001440_34
#define s_140c231b0_35 s_14003d350_38
#define s_140c231b0_36 s_140002320_36
#define s_140c231b0_37 s_140001440_34
#define s_140c235a0_33 s_140003c30_33
#define s_140c23680_32 s_140114a80_0
#define s_140c237a0_37 s_140001440_34
#define s_140c237a0_40 s_1406625f0_38
#define s_140c237a0_41 s_140c237a0_36
#define s_140c23f20_33 s_140084350_38
#define s_140c23f20_35 s_140003c30_33
#define s_140c23f20_36 s_1402ee3f0_34
#define s_140c23f20_37 s_1400bdef0_34
#define s_140c23f20_39 s_140003340_34
#define s_140c23f20_41 s_140c23f20_38
#define s_140c23f20_42 s_140003340_34
#define s_140c23f20_43 s_1401459c0_33
#define s_140c23f20_44 s_140001440_32
#define s_140c24aa0_33 s_140450eb0_36
#define s_140c24aa0_34 s_140450eb0_36
#define s_140c24b40_32 s_1400f9c40_32
#define s_140c24b40_34 s_140003340_34
#define s_140c24b40_35 s_140003340_34
#define s_140c24cb0_35 s_1405eb640_33
#define s_140c24cb0_38 s_140001550_33
#define s_140c24cb0_39 s_140001550_33
#define s_140783510_35 s_14000a6e0_32

struct s_140c231b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[228];
    uint32_t f0xf4_32;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c231b0_0) == 292, "");
struct s_140c231b0_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c231b0_33) == 28, "");
struct s_140c235a0_32 {
    uint8_t _pad_0x0[6244];
    uint32_t f0x1864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c235a0_32) == 6248, "");
struct s_140c237a0_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c237a0_34) == 4224, "");
struct s_140c237a0_35 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t f0x144_8;
    uint8_t f0x145_8;
    uint8_t f0x146_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c237a0_35) == 327, "");
struct s_140c237a0_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[553];
    uint8_t f0x255_8;
    uint8_t f0x256_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c237a0_36) == 599, "");
struct s_140c237a0_38 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[80];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c237a0_38) == 104, "");
struct s_140c237a0_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[364];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[169];
    uint8_t f0x255_8;
    uint8_t f0x256_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c237a0_39) == 599, "");
struct s_140c23f20_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2182];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c23f20_34) == 2288, "");
struct s_140c23f20_38 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c23f20_38) == 68, "");
struct s_140c23f20_40 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c23f20_40) == 104, "");
struct s_140c24aa0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24aa0_32) == 128, "");
struct s_140c24b40_1 {
    uint8_t _pad_0x0[3720];
    uint64_t f0xe88_64;
    uint8_t _pad_0xe90[349];
    uint8_t f0xfed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24b40_1) == 4078, "");
struct s_140c24b40_33 {
    uint8_t _pad_0x0[3840];
    union { uint32_t f0xf00_32; float f0xf00_f32; };
    uint8_t _pad_0xf04[4];
    union { uint32_t f0xf08_32; float f0xf08_f32; };
    uint8_t _pad_0xf0c[52];
    uint32_t f0xf40_32;
    uint8_t f0xf44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24b40_33) == 3909, "");
struct s_140c24cb0_33 {
    uint8_t _pad_0x0[6265];
    uint8_t f0x1879_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24cb0_33) == 6266, "");
struct s_140c24cb0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c24cb0_34) == 200, "");

struct s_140c231b0_0;
struct s_1400016d0_33;
struct s_140c231b0_33;
struct s_140c231b0_0;
struct s_140c231b0_0;
struct s_140c231b0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140c24b40_1;
struct s_14000a6e0_32;
struct s_140c231b0_0;

extern const uint8_t g_146764d38[];

void sub_140c23180(struct s_140c231b0_0 *a1);
void sub_140c231b0(struct s_140c231b0_0 *a1);
uint64_t sub_140c23580(uint32_t a1);
int32_t sub_140c235a0(struct s_140c235a0_0 *a1, struct s_140c235a0_1 *a2);
uint64_t sub_140c23680(uint32_t a1);
uint64_t sub_140c237a0(struct s_140c237a0_0 *a1);
void *sub_140c23ef0(struct s_140c23ef0_0 *a1);
uint64_t sub_140c23f20(struct s_140c23f20_0 *a1);
void *sub_140c24aa0(struct s_140c24aa0_0 *a1);
int32_t sub_140c24af0(struct s_140c24af0_0 *a1);
int32_t sub_140c24b30(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3);
int32_t sub_140c24b40(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3);
int8_t sub_140c24cb0(struct s_140c24cb0_0 *a1);

#ifdef __cplusplus
}
#endif
