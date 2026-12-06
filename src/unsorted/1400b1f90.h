#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1f90_32 s_1400682f0_33
#define s_1400b1f90_33 s_140001440_34

#define FD_SLOTS_class_1461d2350 \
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
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1461d2350_vtbl { FD_SLOTS_class_1461d2350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2350_vtbl) == 168, "");
#define FD_FIELDS_class_1461d2350 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[1]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[128]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[16]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[12]; \
            uint16_t f0x44_16; \
            uint8_t _pad1_0x46[18]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[160]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1461d2350 { union { struct class_1461d2350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d2350 
#ifdef __cplusplus
int32_t vf17(uint32_t a2, int32_t a3); struct class_1461d2350 * ctor(); uint64_t vf18(struct s_140194450_2 *a2); void dtor(); void sub_140def700(uint32_t a2); void sub_145435e90(); void vf1(void *a2); void vf13(uint32_t a2); void vf14(); void vf3(); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2350) == 264, "");
struct s_1400b2010_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
            uint8_t _pad_0x20[1452];
            uint32_t f0x5cc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2010_0) == 1488, "");

struct class_1461d2350;
struct s_1400b2010_0;

extern uint64_t g_14758fc30;

void sub_1400b2010(struct s_1400b2010_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
