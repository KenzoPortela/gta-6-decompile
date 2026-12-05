#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140180fe0.h"
#define s_1407d77b0_1 s_140185980_3
#define s_1407d5100_1 s_1407d4d30_0
#define s_1407d5100_32 s_1407d4d30_32
#define s_1407d5e10_0 s_1407d4d30_32
#define s_1407d5e60_0 s_1407d4d30_32
#define s_1407d5f20_0 s_1407d4d30_32
#define s_1407d6ce0_0 s_1407d4d30_32
#define s_1407d6e00_32 s_1407d4d30_32
#define s_1407d77b0_0 s_1407d4d30_32
#define s_1407d4d30_33 s_140096f50_45
#define s_1407d4f00_32 s_140007b80_0
#define s_1407d4f00_33 s_14025ea20_1
#define s_1407d5100_34 s_14003d350_33
#define s_1407d5100_37 s_14037f420_0
#define s_1407d5100_43 s_140001550_33
#define s_1407d5100_45 s_140001550_33
#define s_1407d6180_1 s_1407d5de0_0
#define s_1407d63e0_1 s_1407d5de0_0
#define s_1407d6e00_36 s_1407d5de0_0
#define s_1407d5e10_1 s_14010e990_2
#define s_1407d5f20_1 s_140303700_1
#define s_1407d5fc0_0 s_1401ca7b0_38
#define s_1407d6080_0 s_1401ca7b0_38
#define s_1407d63e0_32 s_1407d6180_32
#define s_1407d6950_32 s_1407d6180_33
#define s_1407d63e0_33 s_140007340_32
#define s_1407d63e0_34 s_140007340_32
#define s_1407d63e0_36 s_140003730_35
#define s_1407d63e0_37 s_140052c00_37
#define s_1407d63e0_39 s_1400065c0_32
#define s_1407d6e00_3 s_1407d6e00_2
#define s_1407d6e00_35 s_1407d6e00_0
#define s_1407d78c0_32 s_140007b80_0

#define FD_SLOTS_class_1466314a8 FD_SLOTS_class_146639ac0
struct class_1466314a8_vtbl { FD_SLOTS_class_1466314a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466314a8_vtbl) == 8, "");
#define FD_SLOTS_class_146637910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146637910_vtbl { FD_SLOTS_class_146637910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637910_vtbl) == 16, "");
#define FD_FIELDS_class_1466314a8 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[2]; \
            uint64_t f0x20_64;  \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1466314a8 { union { struct class_1466314a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466314a8 
#ifdef __cplusplus
struct class_1466314a8 * ctor(uint32_t a2, uint32_t a3, uint8_t a4); struct class_1466314a8 * ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_1466314a8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466314a8) == 56, "");
#define FD_FIELDS_class_146637910 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[24]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32;
struct class_146637910 { union { struct class_146637910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637910 
#ifdef __cplusplus
struct class_146637910 * ctor(void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6); struct class_146637910 * ctor_2(struct class_14639cab0 *a2); struct class_146637910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637910) == 108, "");
struct s_1407d4d30_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4d30_0) == 1056, "");
struct s_1407d4d30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[14];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4d30_32) == 108, "");
struct s_1407d4f00_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4f00_2) == 16, "");
struct s_1407d5100_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_33) == 128, "");
struct s_1407d5100_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_35) == 128, "");
struct s_1407d5100_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_36) == 40, "");
struct s_1407d5100_38 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_38) == 48, "");
struct s_1407d5100_39 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_39) == 56, "");
struct s_1407d5100_42 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_42) == 40, "");
struct s_1407d5100_44 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5100_44) == 40, "");
struct s_1407d5de0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[816];
    uint64_t f0x370_64;
    uint8_t _pad_0x378[64];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d5de0_0) == 1056, "");
struct s_1407d6180_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[164];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[136];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6180_32) == 384, "");
struct s_1407d6180_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6180_33) == 32, "");
struct s_1407d63e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d63e0_0) == 16, "");
struct s_1407d63e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d63e0_35) == 64, "");
struct s_1407d63e0_38 {
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d63e0_38) == 1056, "");
struct s_1407d6e00_0 {
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6e00_0) == 1056, "");
struct s_1407d6e00_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6e00_2) == 16, "");
struct s_1407d6e00_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d6e00_37) == 64, "");
#define s_1407d50f0_0 class_146568df0
#define s_1407d5100_40 class_146568df0
#define s_1407d5100_41 class_146568df0
#define s_1407d6e00_33 class_146568df0
#define s_1407d6e00_34 class_146568df0
#define s_1407d6e00_38 class_146568df0
#define s_1407d4e40_0 class_146636690
#define s_1407d6950_0 class_146636ef0

struct class_146636560;
struct class_146636ef0;
struct s_1407d4d30_0;
#define s_1407d4e40_0 class_146636690
struct class_146636690;
struct s_1407d4f00_2;
#define s_1407d50f0_0 class_146568df0
struct class_146568df0;
struct s_1407d4d30_0;
struct s_1407d5de0_0;
struct s_1407d4d30_32;
struct s_14010e990_2;
struct s_1407d4d30_32;
struct s_1407d4d30_32;
struct s_140303700_1;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;
struct s_1407d5de0_0;
struct s_1407d63e0_0;
struct s_1407d5de0_0;
struct s_1407d4d30_32;
struct s_1407d6e00_0;
struct s_1407d6e00_2;
struct s_1407d6e00_2;
struct s_1407d4d30_32;
struct s_140185980_3;

extern const uint8_t g_146636560[];
extern const uint8_t g_14663f008[];

void sub_1407d4d30(struct s_1407d4d30_0 *a1, void *a2);
void sub_1407d4e40(struct s_1407d4e40_0 *a1, void *a2, struct s_1407d50f0_0 *a3);
__regs_t sub_1407d4f00(void *a1, void *a2, struct s_1407d4f00_2 *a3, uint64_t a4);
void sub_1407d50f0(struct s_1407d50f0_0 *a1);
void sub_1407d5100(struct class_146636560 *a1, struct s_1407d5100_1 *a2, void *a3);
void sub_1407d5de0(struct s_1407d5de0_0 *a1, struct s_1407d5e10_1 *a2, int32_t a3);
int8_t sub_1407d5e10(struct s_1407d5e10_0 *a1, struct s_1407d5e10_1 *a2);
int8_t sub_1407d5e60(struct s_1407d5e60_0 *a1, void *a2);
void sub_1407d5f20(struct s_1407d5f20_0 *a1, struct s_1407d5f20_1 *a2);
void sub_1407d5f90(struct s_1407d6ce0_0 *a1);
int32_t sub_1407d5fa0(uint32_t a1);
void sub_1407d5fc0(struct s_1407d5fc0_0 *a1, uint64_t a2);
void sub_1407d6080(struct s_1407d6080_0 *a1, uint64_t a2);
int32_t sub_1407d63e0(struct s_1407d63e0_0 *a1, struct s_1407d63e0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_1407d6950(struct class_146636ef0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_1407d6ce0(struct s_1407d6ce0_0 *a1, uint64_t a2);
void sub_1407d6e00(struct s_1407d6e00_0 *a1, uint64_t a2, struct s_1407d6e00_2 *a3, struct s_1407d6e00_3 *a4, uint64_t a5);
void sub_1407d77b0(struct s_1407d77b0_0 *a1, struct s_1407d77b0_1 *a2);
void sub_1407d78c0(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
