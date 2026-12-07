#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402bae50_1 s_1400485b0_0
#define s_1402bae50_32 s_14021f800_32
#define s_1402bae50_0 s_14021ff90_2
#define s_1402baf20_32 s_1402baa20_32
#define s_1402bb230_2 s_14003bf10_33
#define s_1402bb230_32 s_14003eee0_32
#define s_1402bb280_2 s_14003bf10_33
#define s_1402bb280_32 s_14003eee0_32
#define s_1402bb610_1 s_1400044d0_16

#define FD_SLOTS_class_1466839d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1466839d0_vtbl { FD_SLOTS_class_1466839d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466839d0_vtbl) == 168, "");
#define FD_SLOTS_class_146683be0 FD_SLOTS_class_1466839d0
struct class_146683be0_vtbl { FD_SLOTS_class_146683be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683be0_vtbl) == 168, "");
#define FD_SLOTS_class_146683e60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146683e60_vtbl { FD_SLOTS_class_146683e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683e60_vtbl) == 24, "");
#define FD_FIELDS_class_1466839d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[12]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[24]; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[48]; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[24]; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            uint32_t f0xc4_32; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            uint32_t f0xcc_32; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
            uint8_t f0xe2_8; \
            uint8_t _pad_0xe3[13]; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[28]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64;  \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint8_t _pad_0x130[24]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[28]; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint8_t _pad_0x180[24]; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[28]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[4]; \
            uint64_t f0x1c0_64;  \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint8_t _pad_0x1d0[16]; \
            uint32_t f0x1e0_32; \
            uint32_t f0x1e4_32; \
            uint8_t _pad_0x1e8[4632]; \
            union { uint32_t f0x1400_32; float f0x1400_f32; }; \
            union { uint32_t f0x1404_32; float f0x1404_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[12]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[232]; \
            uint64_t f0x1e0_64; \
            uint8_t _pad1_0x1e8[4632]; \
            uint64_t f0x1400_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[217]; \
            uint16_t f0xe1_16; \
        }; \
    };
struct class_1466839d0 { union { struct class_1466839d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466839d0 
#ifdef __cplusplus
float vf2(void *a2, void *a3); int32_t sub_140b4d160(); int8_t sub_140bf8bc0(struct s_140bf8ad0_1 *a2, void *a3); int8_t vf13(void *a2, uint32_t a3); struct class_1466839d0 * ctor(); struct class_1466839d0 * vf17(); struct class_1466839d0 * vf18(); struct s_1402baa20_32 * vf5(); struct s_141292970_16 * vf3(); uint64_t sub_140b4e2d0(void *a2); uint64_t sub_141292a50(); uint64_t sub_1416eade0(); uint64_t vf12(void *a2); uint64_t vf19(void *a2); uint64_t vf20(void *a2); uint64_t vf4(void *a2); void dtor(); void sub_140b4e590(struct s_140008a30_3 *a2, uint32_t a3); void sub_140bf8ad0(struct s_140bf8ad0_1 *a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466839d0) == 5128, "");
#define FD_FIELDS_class_146683be0 FD_FIELDS_class_1466839d0
struct class_146683be0 { union { struct class_146683be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683be0 
#ifdef __cplusplus
float vf4(void *a2); float vf6(); int32_t vf12(struct s_140bf8c80_1 *a2); int8_t vf10(); int8_t vf14(void *a2, uint8_t a3, uint128_t a4); int8_t vf16(); struct class_146683be0 * ctor(void *a2); uint64_t vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683be0) == 5128, "");
#define FD_FIELDS_class_146683e60 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146683e60 { union { struct class_146683e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683e60 
#ifdef __cplusplus
int8_t vf1(int32_t a2, void *a3); int8_t vf2(int32_t a2, void *a3); struct class_146683e60 * deleting_dtor(uint32_t a2); struct class_146683e60 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683e60) == 32, "");
struct s_1402bb1b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[24];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[44];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint64_t f0x84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb1b0_0) == 160, "");
struct s_1402bb230_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb230_0) == 152, "");
struct s_1402bb280_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb280_0) == 160, "");
struct s_1402bb440_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[72];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[28];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb440_32) == 356, "");
struct s_1402bb440_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb440_33) == 12, "");
struct s_1402bb550_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[429];
    uint8_t f0x1b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb550_32) == 434, "");
struct s_1402bb610_0 {
    uint8_t _pad_0x0[228];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[34];
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb610_0) == 271, "");
#define s_1402baf20_0 class_1466839d0

struct class_146683be0;
struct class_146683e60;
struct s_14021ff90_2;
struct s_1400485b0_0;
#define s_1402baf20_0 class_1466839d0
struct class_1466839d0;
struct s_1402bb1b0_0;
struct s_1402bb230_0;
struct s_14003bf10_33;
struct s_1402bb280_0;
struct s_14003bf10_33;
struct s_1402bb610_0;
struct s_1400044d0_16;

void sub_1402bae50(struct s_1402bae50_0 *a1, struct s_1402bae50_1 *a2, void *a3, void *a4);
int32_t sub_1402baf20(struct s_1402baf20_0 *a1, void *a2);
uint64_t sub_1402bb1b0(struct s_1402bb1b0_0 *a1, uint64_t a2, void *a3, uint64_t a4);
int8_t sub_1402bb230(struct s_1402bb230_0 *a1, int32_t a2, struct s_1402bb230_2 *a3);
int8_t sub_1402bb280(struct s_1402bb280_0 *a1, int32_t a2, struct s_1402bb280_2 *a3);
void sub_1402bb440(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5);
void sub_1402bb610(struct s_1402bb610_0 *a1, struct s_1402bb610_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6);
void sub_1402bbb50(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
