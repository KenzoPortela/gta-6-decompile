#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a6400_32 s_1400016d0_33
#define s_1407a8c00_0 s_1401013c0_1
#define s_1407a6400_33 s_140450eb0_36
#define s_1407a6400_34 s_1400682f0_33
#define s_1407a6400_35 s_1400682f0_33
#define s_1407a6400_36 s_140001440_34
#define s_1407a6400_37 s_1400682f0_33
#define s_1407a6400_38 s_1400682f0_33
#define s_1407a6400_39 s_14000b5b0_33
#define s_1407a70c0_0 s_1407a6fc0_0
#define s_1407a7670_0 s_1407a6fc0_0
#define s_1407a7be0_0 s_1407a6fc0_0
#define s_1407a70c0_32 s_140395ba0_33
#define s_1407a74b0_1 s_1407a7180_1
#define s_1407a7670_32 s_140001440_34
#define s_1407a7870_32 s_1400682f0_33
#define s_1407a7870_33 s_140001440_34
#define s_1407a7870_35 s_140003730_35
#define s_1407a7870_36 s_140001440_34
#define s_1407a7870_37 s_140001440_34
#define s_1407a7870_38 s_140001440_34
#define s_1407a7dc0_32 s_140001440_34
#define s_1407a8380_32 s_1400682f0_33
#define s_1407a83f0_32 s_1405369d0_33
#define s_1407a8be0_16 s_140081150_36
#define s_1407a8be0_32 s_140081150_36
#define s_1407a8c00_32 s_140002320_36
#define s_1407a8f50_0 s_140123730_33
#define s_1407a8f50_1 s_140040120_33
#define s_1407a9000_0 s_1407a8d60_0
#define s_1407a9160_0 s_140123730_33
#define s_1407a9160_1 s_140040120_33

struct s_1407a6f70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6f70_0) == 20, "");
struct s_1407a6fc0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[36];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[1];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[2];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[6];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6fc0_0) == 210, "");
struct s_1407a7060_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[24];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7060_0) == 132, "");
struct s_1407a7180_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7180_0) == 25, "");
struct s_1407a7180_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[32];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7180_1) == 133, "");
struct s_1407a7290_0 {
    uint8_t _pad_0x0[93];
    uint8_t f0x5d_8;
    uint8_t _pad_0x5e[14];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[56];
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7290_0) == 186, "");
struct s_1407a74b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a74b0_0) == 20, "");
struct s_1407a7870_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[64];
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7870_0) == 186, "");
struct s_1407a7870_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7870_34) == 144, "");
struct s_1407a7dc0_0 {
    uint8_t _pad_0x0[94];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[81];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a7dc0_0) == 186, "");
struct s_1407a8380_0 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[15];
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8380_0) == 186, "");
struct s_1407a8d60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[6];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8d60_0) == 172, "");

struct s_1407a6f70_0;
struct s_1407a6fc0_0;
struct s_1407a7060_0;
struct s_1407a6fc0_0;
struct s_1407a7180_0;
struct s_1407a7180_1;
struct s_1407a7290_0;
struct s_1407a74b0_0;
struct s_1407a7180_1;
struct s_1407a6fc0_0;
struct s_1407a7870_0;
struct s_1407a6fc0_0;
struct s_1407a7dc0_0;
struct s_1407a8380_0;
struct s_1401013c0_1;
struct s_1407a8d60_0;
struct s_140123730_33;
struct s_140040120_33;
struct s_1407a8d60_0;
struct s_140123730_33;
struct s_140040120_33;

extern const uint8_t g_1462f9c60[];
extern uint64_t g_1474fc248;
extern uint32_t g_14764b4d4;
extern uint64_t g_1478afb28;
extern uint8_t g_149e44d90;
extern uint64_t g_149e44d98;
extern uint8_t g_149e44da0[];
extern uint8_t g_149e44da8[];
extern uint8_t g_149e44db0;
extern uint64_t g_149e44db8;
extern uint8_t g_149e44dc0[];
extern uint8_t g_149e675f0[];
extern uint8_t g_149e67600[];
extern uint8_t g_149e67608[];
extern uint8_t g_149e6760a[];
extern uint8_t g_149e67610[];
extern uint8_t g_149e67614[];

void sub_1407a6400(void);
int32_t sub_1407a6f40(uint32_t a1);
void sub_1407a6f70(struct s_1407a6f70_0 *a1, struct s_1407a70c0_0 *a2);
int8_t sub_1407a6fc0(struct s_1407a6fc0_0 *a1, uint32_t a2);
int8_t sub_1407a7060(struct s_1407a7060_0 *a1);
float sub_1407a70c0(struct s_1407a70c0_0 *a1, uint32_t a2);
void sub_1407a7180(struct s_1407a7180_0 *a1, struct s_1407a7180_1 *a2, struct s_1407a7180_1 *a3, uint8_t a4);
void sub_1407a7290(struct s_1407a7290_0 *a1);
void sub_1407a7410(void *a1);
void sub_1407a7430(uint32_t a1, void *a2);
void sub_1407a74b0(struct s_1407a74b0_0 *a1, struct s_1407a74b0_1 *a2);
void sub_1407a7670(struct s_1407a7670_0 *a1);
void sub_1407a7870(struct s_1407a7870_0 *a1);
void sub_1407a7be0(struct s_1407a7be0_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint32_t a5);
int32_t sub_1407a7d90(void *a1);
__regs_t sub_1407a7dc0(struct s_1407a7dc0_0 *a1, void *a2, void *a3, float a4);
uint128_t sub_1407a82a0(void *a1);
void sub_1407a8350(void *a1, void *a2);
void sub_1407a8380(struct s_1407a8380_0 *a1);
void sub_1407a83f0(void *a1, void *a2);
uint64_t sub_1407a8a80(void);
void sub_1407a8a90(uint32_t a1);
void sub_1407a8bd0(void *a1);
void sub_1407a8be0(void *a1);
void sub_1407a8c00(struct s_1407a8c00_0 *a1, uint8_t a2);
int32_t sub_1407a8d60(struct s_1407a8d60_0 *a1);
void *sub_1407a8ed0(uint32_t a1, uint32_t a2);
struct s_1407a8f50_0 *sub_1407a8f50(struct s_1407a8f50_0 *a1, struct s_1407a8f50_1 *a2);
int32_t sub_1407a9000(struct s_1407a9000_0 *a1, uint32_t a2);
struct s_1407a9160_0 *sub_1407a9160(struct s_1407a9160_0 *a1, struct s_1407a9160_1 *a2);

#ifdef __cplusplus
}
#endif
