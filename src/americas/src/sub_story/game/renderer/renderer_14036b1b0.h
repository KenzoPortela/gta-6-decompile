#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036b1b0_33 s_140008d40_0
#define s_14036b1b0_34 s_140008d40_0

#define FD_SLOTS_class_1463df050 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1463df050_vtbl { FD_SLOTS_class_1463df050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df050_vtbl) == 120, "");
#define FD_FIELDS_class_1463df050 \
    union { uint64_t f0x8_64; struct class_1463df050 *f0x8_p; }; \
    uint8_t _pad_0x10[12]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[8]; \
    uint32_t f0x94_32;
struct class_1463df050 { union { struct class_1463df050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df050 
#ifdef __cplusplus
struct class_1463df050 * ctor(); void dtor(); void sub_140a794a0(struct s_140057c80_38 *a2, uint8_t a3, uint8_t a4, uint8_t a5); void vf14(); void vf3(); void vf6(struct s_1400535c0_34 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df050) == 152, "");
struct s_14036b1b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b1b0_32) == 80, "");

struct class_1463df050;


#ifdef __cplusplus
}
#endif
