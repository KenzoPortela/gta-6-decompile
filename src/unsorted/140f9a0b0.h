#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9a0b0_0 s_1400056a0_0
#define s_140f9a0b0_1 s_1400155c0_1
#define s_140f9a230_32 s_1408ec770_41
#define s_140f9a440_32 s_140040120_33
#define s_140f9a440_33 s_140040120_33
#define s_140f9a440_34 s_140005030_32
#define s_140f9a6b0_32 s_140040120_33
#define s_140f9a6b0_33 s_140073030_34
#define s_140f9a6b0_34 s_140040120_33
#define s_140f9a6b0_35 s_140073030_34
#define s_140f9a8a0_1 s_140003730_35
#define s_140f9a8d0_32 s_140001550_32
#define s_140f9b060_1 s_140f9a8d0_33
#define s_140f9b370_33 s_140f9a8d0_33
#define s_140f9b060_2 s_140f9a8d0_34
#define s_140f9b370_34 s_140f9a8d0_34
#define s_140f9b060_0 s_140f9a8d0_35
#define s_140f9bbf0_35 s_140f9a8d0_35
#define s_140f9a8d0_36 s_140040120_33
#define s_140f9a8d0_37 s_140040120_33
#define s_140f9a8d0_38 s_140040120_33
#define s_140f9a8d0_39 s_140040120_33
#define s_140f9a8d0_40 s_140001550_33
#define s_140f9a8d0_41 s_140050480_36
#define s_140f9b060_32 s_140038110_0
#define s_140f9b060_33 s_140038110_0
#define s_140f9b060_34 s_140038110_0
#define s_140f9b060_35 s_140038110_0
#define s_140f9b370_32 s_14012e780_1
#define s_140f9b730_32 s_140006c10_32
#define s_140f9b760_1 s_14005d3e0_0
#define s_140f9b760_2 s_14005d3e0_0
#define s_140f9bbf0_32 s_140005030_32
#define s_140f9bbf0_33 s_140038110_0
#define s_140f9bbf0_34 s_140038110_0
#define s_140f9bbf0_36 s_140038110_0
#define s_140f9bbf0_37 s_140038110_0
#define s_140f9bf10_0 s_140040120_33

#define FD_SLOTS_class_14641ca30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14641ca30_vtbl { FD_SLOTS_class_14641ca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ca30_vtbl) == 56, "");
#define FD_FIELDS_class_14641ca30 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[36]; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[24]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    uint8_t _pad_0x58[24]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[24]; \
    union { uint32_t f0x90_32; float f0x90_f32; }; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    union { uint32_t f0xa0_32; float f0xa0_f32; }; \
    uint8_t f0xa4_8;
struct class_14641ca30 { union { struct class_14641ca30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ca30 
#ifdef __cplusplus
float vf2(struct s_140f9bfd0_1 *a2, struct s_140f9bfd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7); int8_t vf3(struct s_140f9b730_1 *a2); int8_t vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4); uint128_t vf1(struct s_140003730_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ca30) == 165, "");
struct s_140f9a230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a230_0) == 16, "");
struct s_140f9a440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a440_0) == 32, "");
struct s_140f9a440_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a440_1) == 24, "");
struct s_140f9a440_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a440_2) == 14, "");
struct s_140f9a440_35 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[19340];
    uint32_t f0x4be0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a440_35) == 19428, "");
struct s_140f9a6b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a6b0_1) == 17, "");
struct s_140f9a8d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a8d0_1) == 33, "");
struct s_140f9a8d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a8d0_2) == 32, "");
struct s_140f9a8d0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a8d0_33) == 21, "");
struct s_140f9a8d0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a8d0_34) == 21, "");
struct s_140f9a8d0_35 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[52];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a8d0_35) == 160, "");
struct s_140f9b370_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b370_1) == 32, "");
struct s_140f9b370_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b370_2) == 32, "");
struct s_140f9b730_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b730_1) == 32, "");
struct s_140f9b760_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[260];
    uint32_t f0x120_32;
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9b760_0) == 304, "");
struct s_140f9bbf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bbf0_1) == 24, "");
#define s_140f9bbf0_0 class_14641c9f0

struct class_14641c9b0;
struct class_14641c9f0;
struct class_14641ca30;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_140f9a230_0;
struct s_140f9a440_0;
struct s_140f9a440_1;
struct s_140f9a440_2;
struct s_140f9a6b0_1;
struct s_140003730_35;
struct s_140f9a8d0_1;
struct s_140f9a8d0_2;
struct s_140f9a8d0_35;
struct s_140f9a8d0_33;
struct s_140f9a8d0_34;
struct s_140f9b370_1;
struct s_140f9b370_2;
struct s_140f9b730_1;
struct s_140f9b760_0;
struct s_14005d3e0_0;
struct s_14005d3e0_0;
#define s_140f9bbf0_0 class_14641c9f0
struct class_14641c9f0;
struct s_140f9bbf0_1;
struct s_140040120_33;

extern const uint8_t g_146171980[];
extern const uint8_t g_146171990[];
extern uint32_t g_148766c1c;
extern uint32_t g_148766c20;

void sub_140f9a0b0(struct s_140f9a0b0_0 *a1, struct s_140f9a0b0_1 *a2, void *a3, uint128_t a4);
float sub_140f9a230(struct s_140f9a230_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_140f9a440(struct s_140f9a440_0 *a1, struct s_140f9a440_1 *a2, struct s_140f9a440_2 *a3);
int32_t sub_140f9a6b0(void *a1, struct s_140f9a6b0_1 *a2, void *a3, uint8_t a4, uint8_t a5);
float sub_140f9b060(struct s_140f9b060_0 *a1, struct s_140f9b060_1 *a2, struct s_140f9b060_2 *a3, uint8_t a4);
uint64_t sub_140f9b760(struct s_140f9b760_0 *a1, struct s_140f9b760_1 *a2, struct s_140f9b760_2 *a3);
uint64_t sub_140f9bbf0(struct s_140f9bbf0_0 *a1, struct s_140f9bbf0_1 *a2, struct s_140f9a0b0_0 *a3, uint128_t a4);
int32_t sub_140f9bf10(struct s_140f9bf10_0 *a1);

#ifdef __cplusplus
}
#endif
