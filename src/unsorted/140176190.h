#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176190_32 s_14000b8b0_2

#define FD_SLOTS_class_14654d200 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_14654d200_vtbl { FD_SLOTS_class_14654d200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d200_vtbl) == 184, "");
#define FD_FIELDS_class_14654d200 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    union { uint64_t f0x30_64; struct class_14654d200 *f0x30_p; }; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[136]; \
    uint64_t f0xf0_64;  \
    uint64_t f0xf8_64;  \
    uint8_t _pad_0x100[136]; \
    uint64_t f0x188_64;  \
    uint64_t f0x190_64;  \
    uint8_t _pad_0x198[136]; \
    uint64_t f0x220_64;  \
    uint64_t f0x228_64;  \
    uint8_t _pad_0x230[136]; \
    uint64_t f0x2b8_64;  \
    uint64_t f0x2c0_64;  \
    uint64_t f0x2c8_64;  \
    uint64_t f0x2d0_64;  \
    uint64_t f0x2d8_64; \
    uint8_t _pad_0x2e0[32]; \
    uint32_t f0x300_32; \
    uint8_t _pad_0x304[4]; \
    uint8_t f0x308_8; \
    uint8_t _pad_0x309[63]; \
    uint8_t f0x348_8; \
    uint8_t _pad_0x349[63]; \
    uint8_t f0x388_8; \
    uint8_t _pad_0x389[63]; \
    uint8_t f0x3c8_8; \
    uint8_t _pad_0x3c9[63]; \
    uint64_t f0x408_64; \
    uint8_t _pad_0x410[8]; \
    uint64_t f0x418_64; \
    uint64_t f0x420_64;
struct class_14654d200 { union { struct class_14654d200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d200 
#ifdef __cplusplus
int32_t vf12(uint32_t a2, void *a3, uint32_t a4); int32_t vf14(uint32_t a2, void *a3, void *a4, uint64_t a5); int32_t vf16(uint32_t a2); int32_t vf17(uint32_t a2); int32_t vf5(uint32_t a2); int8_t vf1(); int8_t vf11(int32_t a2); struct class_14654d200 * ctor(); struct class_14654d200 * deleting_dtor(uint32_t a2); struct class_14654d200 * sub_145b13e90(void *a2); struct s_140143bb0_42 * vf8(struct s_140143bb0_42 *a2, uint32_t a3); struct s_140143bb0_42 * vf9(struct s_140143bb0_42 *a2, uint32_t a3); uint128_t vf13(void *a2); uint64_t vf10(uint32_t a2); uint64_t vf7(); void dtor(); void sub_1403db7d0(); void sub_143db1040(uint32_t a2); void sub_143db1140(int32_t a2, void *a3); void vf2(); void vf22(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d200) == 1064, "");

struct class_14654d200;

extern uint64_t g_1498c1080;


#ifdef __cplusplus
}
#endif
