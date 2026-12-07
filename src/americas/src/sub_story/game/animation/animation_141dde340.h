#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dde340_2 s_140007b80_0
#define s_141dde340_3 s_1400c2400_33
#define s_141dde340_32 s_140014c20_0
#define s_141dde340_33 s_140007b80_0
#define s_141dde340_34 s_1400c2400_33
#define s_141dde340_35 s_140007b80_0

#define FD_SLOTS_class_146335820 \
    fn_t vf0_deleting_dtor;
struct class_146335820_vtbl { FD_SLOTS_class_146335820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335820_vtbl) == 8, "");
#define FD_FIELDS_class_146335820 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[3]; \
    uint8_t f0x3f_8; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint64_t f0xa0_64;  \
    union { uint64_t f0xa8_64; struct class_146335820 *f0xa8_p; }; \
    uint8_t _pad_0xb0[64]; \
    uint8_t f0xf0_8;
struct class_146335820 { union { struct class_146335820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335820 
#ifdef __cplusplus
struct class_146335820 * ctor(uint32_t a2); struct class_146335820 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335820) == 241, "");
#define s_141dde340_0 class_146335820

#define s_141dde340_0 class_146335820
struct class_146335820;
struct s_140007b80_0;
struct s_1400c2400_33;

void sub_141dde340(struct s_141dde340_0 *a1, uint32_t a2, struct s_141dde340_2 *a3, struct s_141dde340_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
