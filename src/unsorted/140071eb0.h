#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652b870 \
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
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_14652b870_vtbl { FD_SLOTS_class_14652b870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b870_vtbl) == 160, "");
#define FD_FIELDS_class_14652b870 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint16_t f0x14_16; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[6]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[64]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[8]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[8]; \
            uint16_t f0x78_16; \
            uint8_t _pad1_0x7a[30]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[4]; \
            uint64_t f0xa0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad2_0x18[128]; \
            uint64_t f0x98_64; \
        }; \
    };
struct class_14652b870 { union { struct class_14652b870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b870 
#ifdef __cplusplus
int32_t sub_144ee5410(); int32_t sub_144ee54b0(void *a2, void *a3); int8_t vf5(); struct class_14652b870 * ctor_2(void *a2, void *a3, uint8_t a4); struct class_14652b870 * ctor_3(void *a2, uint32_t a3, uint32_t a4); void ctor(); void sub_14074f9b0(); void sub_140752a20(struct s_140d72a80_0 *a2); void vf10(struct s_140071fe0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652b870) == 168, "");
#define s_140071eb0_0 class_14652b870

#define s_140071eb0_0 class_14652b870
struct class_14652b870;

void sub_140071eb0(struct s_140071eb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
