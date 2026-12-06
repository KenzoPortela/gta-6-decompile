#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a05220_16 s_140008a30_3
#define s_140a05220_32 s_140a05220_16
#define s_140a055f0_32 s_140a055f0_16

#define FD_SLOTS_class_1465c0c80 \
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
struct class_1465c0c80_vtbl { FD_SLOTS_class_1465c0c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0c80_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0c80 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[24]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    union { uint32_t f0x8c_32; float f0x8c_f32; };
struct class_1465c0c80 { union { struct class_1465c0c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0c80 
#ifdef __cplusplus
struct class_1465c0c80 * ctor(); struct class_1465c0c80 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_140a050a0(); void sub_140a05140(); void sub_140a05220(void *a2, void *a3, uint128_t a4); void sub_140a05310(uint128_t a2, uint128_t a3); void sub_140a05380(uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7); void sub_144212860(float a2); void vf10(); void vf10(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0c80) == 144, "");
struct s_140a05140_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05140_32) == 29, "");
struct s_140a055f0_16 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a055f0_16) == 30, "");
#define s_140a050a0_0 class_1465c0c80
#define s_140a05140_0 class_1465c0c80
#define s_140a05220_0 class_1465c0c80
#define s_140a05310_0 class_1465c0c80
#define s_140a05380_0 class_1465c0c80

struct class_1465c0c80;

float sub_140a05460(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_140a054b0(uint128_t a1, float a2, float a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_140a055f0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
