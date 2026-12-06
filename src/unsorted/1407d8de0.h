#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d8e70_32 s_14030c430_0
#define s_1407d92c0_0 s_140003fc0_0
#define s_1407d92c0_1 s_1400155c0_1
#define s_1407d92c0_32 s_140007b80_0
#define s_1407d95b0_32 s_14020a340_34
#define s_1407d95b0_33 s_1400535c0_34
#define s_1407d99b0_1 s_140214c90_1
#define s_1407da120_0 s_140003fc0_0

#define FD_SLOTS_class_1465c3750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465c3750_vtbl { FD_SLOTS_class_1465c3750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3750_vtbl) == 16, "");
#define FD_SLOTS_class_1465c37b0 FD_SLOTS_class_1465c3750
struct class_1465c37b0_vtbl { FD_SLOTS_class_1465c37b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37b0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3750 \
    uint8_t _pad_0x8[88]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_1465c3750 { union { struct class_1465c3750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3750 
#ifdef __cplusplus
struct class_1465c3750 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3750) == 128, "");
#define FD_FIELDS_class_1465c37b0 FD_FIELDS_class_1465c3750 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t _pad_0x8a[2]; \
            uint32_t f0x8c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[8]; \
            uint16_t f0x88_16; \
        }; \
    };
struct class_1465c37b0 { union { struct class_1465c37b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c37b0 
#ifdef __cplusplus
struct class_1465c37b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c37b0) == 144, "");
struct s_1407d8de0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8de0_32) == 24, "");
struct s_1407d8e70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d8e70_0) == 40, "");
struct s_1407d95b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d95b0_0) == 29, "");
struct s_1407d9900_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9900_0) == 76, "");
struct s_1407d99b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d99b0_32) == 148, "");
struct s_1407d99b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[2];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d99b0_33) == 152, "");
struct s_1407d99b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d99b0_34) == 156, "");
struct s_1407d99b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d99b0_35) == 140, "");
struct s_1407da290_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da290_0) == 132, "");
struct s_1407da290_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[2];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[2];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[3];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[132];
            union { uint32_t f0x84_32; float f0x84_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da290_1) == 168, "");

struct class_14633b810;
struct class_1465c3748;
struct class_1465c3750;
struct s_1407d8e70_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1407d95b0_0;
struct s_1407d9900_0;
struct s_140214c90_1;
struct s_140003fc0_0;
struct s_1407da290_0;
struct s_1407da290_1;

extern const uint8_t g_1465c3750[];
extern const uint8_t g_1465c3760[];
extern const uint8_t g_1465c3770[];
extern const uint8_t g_1465c3780[];
extern const uint8_t g_1465c3790[];
extern const uint8_t g_1465c37a0[];
extern const uint8_t g_1465c37b0[];
extern const uint8_t g_1465c37c0[];
extern const uint8_t g_1465c37d0[];
extern const uint8_t g_1465c37e0[];
extern const uint8_t g_1465c37f0[];
extern const uint8_t g_1465c3800[];
extern const uint8_t g_1465c3810[];
extern const uint8_t g_1465c3820[];
extern const uint8_t g_1465c3830[];
extern const uint8_t g_1465c3840[];
extern const uint8_t g_1465c3850[];
extern const uint8_t g_1465c3860[];
extern const uint8_t g_1465c3870[];
extern const uint8_t g_1465c3880[];
extern const uint8_t g_1465c3890[];
extern const uint8_t g_1465c38a0[];

uint64_t sub_1407d8de0(void *a1);
uint64_t sub_1407d8e70(struct s_1407d8e70_0 *a1, uint64_t a2, struct s_1407d95b0_0 *a3);
void sub_1407d92c0(struct s_1407d92c0_0 *a1, struct s_1407d92c0_1 *a2, void *a3);
struct class_1465c3748 *sub_1407d95b0(struct s_1407d95b0_0 *a1, void *a2, void *a3);
void sub_1407d9900(struct s_1407d9900_0 *a1, uint32_t a2, float a3);
void sub_1407d9930(void *a1, void *a2, void *a3);
struct class_1465c3750 *sub_1407d9950(struct class_1465c3750 *a1, uint64_t a2);
void *sub_1407d99b0(uint32_t a1, struct s_1407d99b0_1 *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_1407da120(struct s_1407da120_0 *a1, uint32_t a2);
struct s_1407da290_0 *sub_1407da290(struct s_1407da290_0 *a1, struct s_1407da290_1 *a2);
void *sub_1407dad00(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
