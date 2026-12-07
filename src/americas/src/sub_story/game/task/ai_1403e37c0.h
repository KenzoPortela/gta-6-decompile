#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e37c0_32 s_140003340_34

#define FD_SLOTS_class_14618c2a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17__purecall; \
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
    fn_t vf30__purecall; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35;
struct class_14618c2a0_vtbl { FD_SLOTS_class_14618c2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618c2a0_vtbl) == 288, "");
#define FD_SLOTS_class_146309280 FD_SLOTS_class_14618c2a0
struct class_146309280_vtbl { FD_SLOTS_class_146309280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309280_vtbl) == 288, "");
#define FD_FIELDS_class_14618c2a0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[8]; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[8]; \
    uint32_t f0x94_32;
struct class_14618c2a0 { union { struct class_14618c2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618c2a0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf1(uint64_t x1); int32_t vf16(void *a2, uint8_t a3, uint8_t a4, uint8_t a5); int32_t vf20(uint16_t a2, void *a3, uint8_t a4); int32_t vf21(uint16_t a2, uint32_t a3, uint8_t a4); int32_t vf22(uint32_t a2, uint8_t a3); int32_t vf22(uint32_t a2, uint8_t a3, uint64_t x1); int32_t vf31(); int8_t vf15(); int8_t vf28(); int8_t vf34(struct s_1406f8640_33 *a2); struct class_14618c2a0 * ctor(struct s_1400b3550_70 *a2); uint64_t vf18(void *a2); uint64_t vf19(struct s_140d3b950_1 *a2, void *a3); uint64_t vf3(); uint64_t vf32(void *a2, uint32_t a3); void * sub_140cb62c0(); void ctor_2(); void sub_140cb6030(struct s_140001140_32 *a2, void *a3); void sub_1413c6be0(void *a2); void vf13(); void vf13(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618c2a0) == 152, "");
#define FD_FIELDS_class_146309280 FD_FIELDS_class_14618c2a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[50]; \
            uint64_t f0xda_64; \
            uint16_t f0xe2_16; \
            uint8_t _pad_0xe4[30]; \
            uint64_t f0x102_64; \
            uint16_t f0x10a_16; \
            uint8_t _pad_0x10c[20]; \
            uint8_t f0x120_8; \
            uint8_t f0x121_8; \
            uint8_t f0x122_8; \
            uint8_t f0x123_8; \
            uint8_t f0x124_8; \
            uint8_t _pad_0x125[3]; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[136]; \
            uint16_t f0x120_16; \
        }; \
    };
struct class_146309280 { union { struct class_146309280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309280 
#ifdef __cplusplus
int32_t vf1(uint8_t a2); int32_t vf16(void *a2, uint8_t a3, uint32_t a4, uint8_t a5); int32_t vf20(uint16_t a2, void *a3, uint8_t a4); int32_t vf21(uint16_t a2, uint32_t a3, uint8_t a4); int32_t vf22(uint32_t a2, uint8_t a3); int8_t vf15(); int8_t vf34(struct s_1406f8640_33 *a2); int8_t vf6(); int8_t vf7(); struct class_146309280 * ctor_2(struct s_141479b90_1 *a2); struct class_146309280 * vf0(uint32_t a2); uint64_t vf19(struct s_140d3b950_1 *a2, void *a3); uint64_t vf3(); uint64_t vf33(void *a2); uint64_t vf35(void *a2, uint32_t a3); void ctor(); void vf18(void *a2); void vf24();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309280) == 312, "");
struct s_1403e3930_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3930_32) == 32, "");

struct class_14618c2a0;
struct class_146309280;

int16_t sub_1403e3900(void);
int8_t sub_1403e3910(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
