#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f3c70_33 s_140677760_32
#define s_1408f3c70_34 s_140677760_33
#define s_1408f3c70_32 s_140677760_34
#define s_1408f3cf0_32 s_140677760_34
#define s_1408f3830_1 s_140677920_1
#define s_1408f38c0_1 s_140677920_1
#define s_1408f3830_0 s_140008a30_3
#define s_1408f38c0_2 s_140005030_32
#define s_1408f3960_3 s_140025f40_2
#define s_1408f3bf0_0 s_140008a30_3
#define s_1408f3c70_1 s_140001550_33
#define s_1408f3dd0_32 s_14031c590_0
#define s_1408f3dd0_33 s_14004cb50_0
#define s_1408f3dd0_34 s_140001140_32
#define s_1408f3e10_32 s_14000bb80_33
#define s_1408f3e10_33 s_14004cb50_0
#define s_1408f3e10_34 s_140001140_32
#define s_140677920_1 s_140089a50_32

#define FD_SLOTS_class_1465c0dd0 \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0dd0_vtbl { FD_SLOTS_class_1465c0dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0dd0_vtbl) == 112, "");
#define FD_SLOTS_class_1465c0d60 \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0d60_vtbl { FD_SLOTS_class_1465c0d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0d60_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0dd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[32]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64; \
    uint32_t f0x90_32;
struct class_1465c0dd0 { union { struct class_1465c0dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0dd0 
#ifdef __cplusplus
struct class_1465c0dd0 * ctor(); struct class_1465c0dd0 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); void sub_140a0ea20(uint8_t a2); void sub_140a0eaa0(uint8_t a2); void sub_140a0edf0(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3); void sub_1442841b0(void *a2); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0dd0) == 148, "");
#define FD_FIELDS_class_1465c0d60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[28]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64; \
    uint32_t f0x90_32;
struct class_1465c0d60 { union { struct class_1465c0d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0d60 
#ifdef __cplusplus
struct class_1465c0d60 * ctor(); struct class_1465c0d60 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); void sub_140ef4450(uint8_t a2); void sub_140ef44d0(uint8_t a2); void sub_140ef4670(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3); void sub_1458c7c10(void *a2); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0d60) == 148, "");
struct s_1408f3960_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3960_2) == 8, "");
struct s_1408f3e50_0 {
    uint8_t _pad_0x0[7200];
    union { uint32_t f0x1c20_32; float f0x1c20_f32; };
    union { uint32_t f0x1c24_32; float f0x1c24_f32; };
    uint8_t _pad_0x1c28[28];
    union { uint32_t f0x1c44_32; float f0x1c44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f3e50_0) == 7240, "");
#define s_1408f36c0_0 class_1465b8c00
#define s_1408f3c70_0 class_1465b8c00
#define s_1408f3cf0_0 class_1465b8c00
#define s_1408f3dd0_0 class_1465bbed0

struct class_1465b8c00;
struct class_1465bbed0;
struct class_1465c0d60;
struct class_1465c0dd0;
struct s_140008a30_3;
struct s_140089a50_32;
struct s_140089a50_32;
struct s_140005030_32;
struct s_1408f3960_2;
struct s_140025f40_2;
struct s_140008a30_3;
#define s_1408f3c70_0 class_1465b8c00
struct class_1465b8c00;
struct s_140001550_33;
#define s_1408f3cf0_0 class_1465b8c00
struct class_1465b8c00;
#define s_1408f3dd0_0 class_1465bbed0
struct class_1465bbed0;
struct s_1408f3e50_0;
#define s_1408f42f0_0 class_1465b8c00
struct class_1465b8c00;

void sub_1408f36c0(struct class_1465b8c00 *a1, void *a2);
void sub_1408f3800(struct class_1465b8c00 *a1, struct s_1408f3c70_1 *a2);
void sub_1408f3830(struct s_1408f3830_0 *a1, struct s_1408f3830_1 *a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6);
void sub_1408f38c0(struct s_1408f42f0_0 *a1, struct s_1408f38c0_1 *a2, struct s_1408f38c0_2 *a3, float a4, uint32_t a5, uint8_t a6);
void sub_1408f3960(struct s_1408f3e50_0 *a1, void *a2, struct s_1408f3960_2 *a3, struct s_1408f3960_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_1408f3a30(void *a1, void *a2, uint8_t a3);
void sub_1408f3a90(struct s_1408f42f0_0 *a1, void *a2, uint8_t a3);
uint64_t sub_1408f3bf0(struct s_1408f3bf0_0 *a1);
uint64_t sub_1408f3c30(void *a1);
void sub_1408f3c70(struct s_1408f3c70_0 *a1, struct s_1408f3c70_1 *a2);
void sub_1408f3cf0(struct s_1408f3cf0_0 *a1, void *a2);
uint64_t sub_1408f3dd0(struct s_1408f3dd0_0 *a1);
void sub_1408f3e50(struct s_1408f3e50_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
