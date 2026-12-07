#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb9c70_35 s_1400016d0_33
#define s_140fb9c70_46 s_1400016d0_33
#define s_140fbaa50_0 s_1400016d0_33
#define s_140fbaee0_1 s_1400016d0_33
#define s_140fb9c70_45 s_1400b3550_1
#define s_140fb9c70_32 s_14012ac20_32
#define s_140fb9c70_33 s_1401457e0_35
#define s_140fb9c70_34 s_140084350_38
#define s_140fb9c70_38 s_140007b80_0
#define s_140fb9c70_39 s_1401eaf20_33
#define s_140fbaee0_3 s_140fb9c70_42
#define s_140fbaee0_32 s_140fb9c70_43
#define s_140fbaee0_33 s_140fb9c70_44
#define s_140fb9c70_47 s_1401a1ca0_33
#define s_140fb9c70_48 s_1400c0460_35
#define s_140fb9c70_49 s_140084350_38
#define s_140fb9c70_50 s_140084350_38
#define s_140fba850_32 s_140fb9c70_51
#define s_140fb9c70_52 s_1400c0460_35
#define s_140fb9c70_53 s_140001440_32
#define s_140fb9c70_55 s_140955050_43
#define s_140fba8c0_32 s_14003aff0_32
#define s_140fbaa50_33 s_140003730_35
#define s_140fbaa50_34 s_140001440_34
#define s_140fbaa50_35 s_140216e60_32
#define s_140fbaa50_38 s_140001830_35
#define s_140fbaa50_39 s_140955050_43
#define s_140fbabd0_33 s_140026960_0
#define s_140fbabd0_34 s_140003c30_33
#define s_140fbabd0_35 s_140026960_0
#define s_140fbaee0_34 s_140001bf0_32
#define s_140fbaee0_35 s_140480eb0_39
#define s_140fbaee0_37 s_140001550_33
#define s_140fbb080_32 s_1400b6b80_33
#define s_1400b2e40_0 s_1400016d0_33

#define FD_SLOTS_class_1465b7dc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7dc0_vtbl { FD_SLOTS_class_1465b7dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7dc0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7dc0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645d70 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[16]; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint8_t _pad_0xf0[16]; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            union { uint32_t f0x104_32; float f0x104_f32; }; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint32_t f0x150_32; \
            uint8_t f0x154_8; \
            uint8_t f0x155_8; \
            uint8_t f0x156_8; \
            uint8_t f0x157_8; \
            uint8_t f0x158_8; \
            uint8_t f0x159_8; \
            uint8_t _pad_0x15a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[248]; \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[78]; \
            uint16_t f0x156_16; \
        }; \
    };
struct class_1465b7dc0 { union { struct class_1465b7dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7dc0 
#ifdef __cplusplus
struct class_1465b7dc0 * ctor(struct class_146645d70 *a2); struct class_1465b7dc0 * vf3(uint32_t a2); uint64_t sub_140fbabd0(); uint64_t vf5(); void sub_140fba6f0(); void sub_140fba720(); void sub_140fba7b0(); void sub_140fba850(uint32_t a2); void sub_140fba8c0(struct s_1400016d0_33 *a2, uint32_t a3); void sub_140fbaee0(struct s_1400016d0_33 *a2, void *a3, struct s_140fb9c70_42 *a4); void sub_144224b30(); void sub_144224c30(); void sub_144224c30(uint64_t x1); void sub_144224d00(); void sub_144225230(uint32_t a2); void sub_144225250(); void sub_1454e0620(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7dc0) == 352, "");
struct s_140fb9c70_36 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint8_t _pad_0x648[3544];
    uint64_t f0x1420_64;
    uint8_t _pad_0x1428[152];
    uint32_t f0x14c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_36) == 5316, "");
struct s_140fb9c70_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_37) == 48, "");
struct s_140fb9c70_40 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_40) == 228, "");
struct s_140fb9c70_41 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[288];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_41) == 1312, "");
struct s_140fb9c70_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_42) == 48, "");
struct s_140fb9c70_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_43) == 24, "");
struct s_140fb9c70_44 {
    uint8_t _pad_0x0[842];
    uint8_t f0x34a_8;
    uint8_t _pad_0x34b[19];
    uint8_t f0x35e_8;
    uint8_t _pad_0x35f[4];
    uint8_t f0x363_8;
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_44) == 872, "");
struct s_140fb9c70_51 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_51) == 144, "");
struct s_140fb9c70_54 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb9c70_54) == 4272, "");
struct s_140fbaa50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_1) == 5, "");
struct s_140fbaa50_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_32) == 144, "");
struct s_140fbaa50_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[25];
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_36) == 52, "");
struct s_140fbaa50_37 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaa50_37) == 4272, "");
struct s_140fbabd0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbabd0_32) == 160, "");
struct s_140fbaee0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbaee0_36) == 48, "");
#define s_140fba6f0_0 class_1465b7dc0
#define s_140fba720_0 class_1465b7dc0
#define s_140fba7b0_0 class_1465b7dc0
#define s_140fba850_0 class_1465b7dc0
#define s_140fba8c0_0 class_1465b7dc0
#define s_140fbabd0_0 class_1465b7dc0

struct class_1465b7dc0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140fbaa50_1;
struct s_1400016d0_33;
struct s_140fb9c70_42;

extern uint8_t g_147446279;
extern uint8_t g_14a9450ec;

uint64_t sub_140fba6c0(void *a1, int32_t a2);
int8_t sub_140fba6d0(void);
void *sub_140fba6e0(void *a1, int32_t a2);
int8_t sub_140fbaa50(struct s_140fbaa50_0 *a1, struct s_140fbaa50_1 *a2);
int8_t sub_140fbb080(uint64_t a1);

#ifdef __cplusplus
}
#endif
