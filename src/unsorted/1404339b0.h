#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140434070_1 s_140018d40_32
#define s_140434160_1 s_140018d40_32
#define s_140434790_0 s_140066dc0_0
#define s_140433af0_0 s_140063cc0_0
#define s_140433af0_1 s_140001440_32
#define s_140433af0_33 s_140003ab0_36
#define s_140433c40_32 s_140003340_34
#define s_140433e80_32 s_140253c20_33
#define s_140434070_32 s_14017f470_34
#define s_140434160_32 s_14017f470_34
#define s_140434160_34 s_140019090_34
#define s_140434160_35 s_14005b720_33
#define s_140434160_36 s_140106fd0_42
#define s_1404343a0_32 s_1400027a0_34
#define s_1404343a0_34 s_14000e2a0_37
#define s_1404343a0_39 s_140003c30_33
#define s_1404347e0_32 s_140080b90_33
#define s_1404347e0_35 s_140019090_34

struct s_1404339b0_32 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404339b0_32) == 1016, "");
struct s_140433e80_33 {
    uint8_t _pad_0x0[236];
    uint64_t f0xec_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433e80_33) == 244, "");
struct s_140434070_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434070_33) == 24, "");
struct s_140434160_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434160_33) == 24, "");
struct s_1404343a0_33 {
    uint8_t _pad_0x0[16612];
    uint32_t f0x40e4_32;
    uint64_t f0x40e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_33) == 16624, "");
struct s_1404343a0_35 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_35) == 7616, "");
struct s_1404343a0_36 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[28];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[4];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_36) == 188, "");
struct s_1404343a0_37 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_37) == 4224, "");
struct s_1404343a0_38 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[40];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_38) == 468, "");
struct s_1404343a0_40 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404343a0_40) == 52, "");
struct s_1404347e0_33 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404347e0_33) == 52, "");
struct s_1404347e0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[116];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[116];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404347e0_34) == 364, "");
#define s_1404339b0_0 class_14651f720
#define s_140433af0_32 class_14651f720
#define s_140433c40_0 class_14651f720
#define s_1404343a0_0 class_14651f720
#define s_140433ad0_0 class_14651f8c0
#define s_140433e80_0 class_14651f8c0
#define s_1404347e0_0 class_14651f8c0

#define s_1404339b0_0 class_14651f720
struct class_14651f720;
#define s_140433ad0_0 class_14651f8c0
struct class_14651f8c0;
struct s_140063cc0_0;
struct s_140001440_32;
#define s_140433c40_0 class_14651f720
struct class_14651f720;
#define s_140433e80_0 class_14651f8c0
struct class_14651f8c0;
struct s_140018d40_32;
struct s_140018d40_32;
#define s_1404343a0_0 class_14651f720
struct class_14651f720;
struct s_140066dc0_0;
#define s_1404347e0_0 class_14651f8c0
struct class_14651f8c0;

extern const uint8_t g_14616bdb0[];
extern const uint8_t g_146759840[];
extern uint64_t g_149099ae0;
extern uint8_t g_149099ae8[];

void sub_1404339b0(struct s_1404339b0_0 *a1);
void sub_140433ad0(struct s_140433ad0_0 *a1);
void sub_140433af0(struct s_140433af0_0 *a1, struct s_140433af0_1 *a2);
int32_t sub_140433c40(struct s_140433c40_0 *a1);
void sub_140433e80(struct s_140433e80_0 *a1, int32_t a2);
int32_t sub_140434070(uint32_t a1, struct s_140434070_1 *a2, uint8_t a3);
int32_t sub_140434160(uint32_t a1, struct s_140434160_1 *a2, uint64_t a3);
void sub_1404343a0(struct s_1404343a0_0 *a1);
uint64_t sub_140434790(struct s_140434790_0 *a1);
uint64_t sub_1404347e0(struct s_1404347e0_0 *a1);

#ifdef __cplusplus
}
#endif
