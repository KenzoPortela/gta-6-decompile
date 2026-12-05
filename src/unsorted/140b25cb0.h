#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b25d50_36 s_1400016d0_33
#define s_140b25f70_1 s_1400016d0_33
#define s_140b26490_0 s_1400016d0_33
#define s_140b25d50_34 s_1401f1400_1
#define s_140b25d50_32 s_1408065c0_38
#define s_140b25d50_33 s_1408065c0_38
#define s_140b25d50_35 s_140040120_33
#define s_140b25f70_36 s_14013d6d0_33
#define s_140b25f70_38 s_14004af20_33
#define s_140b25f70_39 s_140004850_16
#define s_140b25f70_40 s_1403520a0_34
#define s_140b26430_0 s_140014c20_0
#define s_140b26490_32 s_1403e7e90_32
#define s_140b26510_0 s_140063cc0_0
#define s_140b26510_32 s_140001550_32
#define s_140b26510_33 s_140003a10_33
#define s_140b26510_34 s_140003fc0_33
#define s_140b26510_35 s_140003a10_33
#define s_140b265b0_32 s_140001550_32
#define s_140b265b0_33 s_140003a10_33
#define s_140b26670_32 s_140001440_32
#define s_140b26670_33 s_140051d40_34
#define s_140b26670_34 s_140003ab0_36
#define s_140c1bba0_0 s_1400016d0_33

#define FD_SLOTS_class_1466e0090 \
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
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1466e0090_vtbl { FD_SLOTS_class_1466e0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e0090_vtbl) == 256, "");
#define FD_FIELDS_class_1466e0090 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[22];
struct class_1466e0090 { union { struct class_1466e0090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e0090) == 32, "");
struct s_140b25d20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1276];
            uint32_t f0x4fc_32;
            uint8_t f0x500_8;
            uint8_t f0x501_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1280];
            uint16_t f0x500_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25d20_0) == 1282, "");
struct s_140b25d50_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[352];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[472];
    uint64_t f0x3f0_64;
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[8];
    union { uint32_t f0x408_32; float f0x408_f32; };
    uint8_t f0x40c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25d50_0) == 1037, "");
struct s_140b25f70_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[866];
    uint8_t f0x412_8;
    uint8_t _pad_0x413[2];
    uint8_t f0x415_8;
    uint8_t _pad_0x416[115];
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[2];
    uint32_t f0x48c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_0) == 1168, "");
struct s_140b25f70_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_32) == 2288, "");
struct s_140b25f70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_33) == 251, "");
struct s_140b25f70_34 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_34) == 4264, "");
struct s_140b25f70_35 {
    uint8_t _pad_0x0[15688];
    uint64_t f0x3d48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_35) == 15696, "");
struct s_140b25f70_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_37) == 144, "");
struct s_140b25f70_41 {
    uint8_t _pad_0x0[1104];
    union { uint32_t f0x450_32; float f0x450_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25f70_41) == 1108, "");

struct s_140b25d20_0;
struct s_140b25d50_0;
struct s_140b25f70_0;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_1400016d0_33;
struct s_140063cc0_0;
struct s_1400016d0_33;

extern const uint8_t g_1466e0090[];
extern uint64_t g_1474fc260;

int8_t sub_140b25cb0(void);
void sub_140b25cd0(struct s_140b25d20_0 *a1);
__regs_t sub_140b25d20(struct s_140b25d20_0 *a1);
void sub_140b25d50(struct s_140b25d50_0 *a1, struct s_140c1bba0_0 *a2);
void sub_140b25f70(struct s_140b25f70_0 *a1, struct s_140b25f70_1 *a2);
void sub_140b26430(struct s_140b26430_0 *a1, void *a2, uint32_t a3);
uint64_t sub_140b26490(struct s_140b26490_0 *a1);
struct s_140b26510_0 *sub_140b26510(struct s_140b26510_0 *a1);
void *sub_140b265b0(void *a1, void *a2);
uint128_t sub_140b26670(void);

#ifdef __cplusplus
}
#endif
