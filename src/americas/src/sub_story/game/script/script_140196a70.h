#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650250 \
    fn_t vf0; \
    fn_t vf1__purecall; \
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
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34;
struct class_146650250_vtbl { FD_SLOTS_class_146650250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650250_vtbl) == 280, "");
#define FD_FIELDS_class_146650250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[2]; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[1]; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[1]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[2]; \
            uint32_t f0x5c_32; \
            uint16_t f0x60_16; \
            uint8_t _pad_0x62[2]; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[12]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[6]; \
            uint16_t f0x9a_16; \
            uint32_t f0x9c_32; \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint8_t f0xa4_8; \
            uint8_t _pad_0xa5[3]; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[4]; \
            uint8_t f0x16_8; \
            uint8_t _pad1_0x17[1]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[28]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[3]; \
            uint8_t f0x5f_8; \
            uint32_t f0x60_32; \
            uint64_t f0x64_64; \
            uint8_t _pad1_0x6c[8]; \
            uint32_t f0x74_32; \
            uint8_t _pad1_0x78[4]; \
            uint64_t f0x7c_64; \
            uint8_t _pad1_0x84[28]; \
            uint32_t f0xa0_32; \
            uint8_t _pad1_0xa4[8]; \
            uint16_t f0xac_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad2_0x14[9]; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad2_0x1f[1]; \
            uint64_t f0x20_64; \
            uint8_t _pad2_0x28[47]; \
            uint8_t f0x57_8; \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad3_0x18[63]; \
            uint64_t f0x57_64; \
        }; \
    };
struct class_146650250 { union { struct class_146650250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650250 
#ifdef __cplusplus
int32_t sub_140196a70(); int32_t sub_140196ad0(); int32_t vf3(); int8_t vf29(); struct class_146650250 * ctor(); void dtor(); void sub_140990520(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146650250) == 174, "");
#define s_140196a70_0 class_146650250

struct class_146650250;

extern uint32_t g_14764b500;
extern uint8_t g_149e5b5dc[];


#ifdef __cplusplus
}
#endif
