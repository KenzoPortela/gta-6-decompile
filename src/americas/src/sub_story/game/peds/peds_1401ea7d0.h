#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#define s_1401ea7d0_32 s_140049890_33
#define s_1401ea7d0_34 s_14002dec0_2

#define FD_SLOTS_class_146396d00 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396d00_vtbl { FD_SLOTS_class_146396d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396d00_vtbl) == 176, "");
#define FD_FIELDS_class_146396d00 FD_FIELDS_class_1463948f0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146393b60 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[280]; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint8_t _pad_0x168[8]; \
            uint64_t f0x170_64;  \
            uint8_t _pad_0x178[152]; \
            uint64_t f0x210_64;  \
            uint16_t f0x218_16; \
            uint16_t f0x21a_16; \
            uint8_t _pad_0x21c[4]; \
            uint32_t f0x220_32; \
            uint32_t f0x224_32; \
            uint64_t f0x228_64;  \
            uint8_t _pad_0x230[4]; \
            uint32_t f0x234_32; \
            uint32_t f0x238_32; \
            uint32_t f0x23c_32; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint8_t _pad_0x248[4]; \
            uint32_t f0x24c_32; \
            uint32_t f0x250_32; \
            uint8_t _pad_0x254[4]; \
            uint32_t f0x258_32; \
            uint32_t f0x25c_32; \
            uint64_t f0x260_64;  \
            uint8_t _pad_0x268[32]; \
            uint16_t f0x288_16; \
            uint8_t _pad_0x28a[2]; \
            uint32_t f0x28c_32; \
            uint64_t f0x290_64;  \
            uint16_t f0x298_16; \
            uint16_t f0x29a_16; \
            uint8_t _pad_0x29c[4]; \
            uint32_t f0x2a0_32; \
            uint8_t _pad_0x2a4[20]; \
            uint32_t f0x2b8_32; \
            uint8_t f0x2bc_8; \
            uint8_t f0x2bd_8; \
            uint8_t f0x2be_8; \
            uint8_t _pad_0x2bf[1]; \
            uint32_t f0x2c0_32; \
            uint32_t f0x2c4_32; \
            uint32_t f0x2c8_32; \
            uint8_t _pad_0x2cc[4]; \
            uint64_t f0x2d0_64;  \
            uint64_t f0x2d8_64;  \
            uint8_t _pad_0x2e0[96]; \
            uint8_t f0x340_8; \
            uint8_t _pad_0x341[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[296]; \
            uint64_t f0x160_64; \
            uint8_t _pad1_0x168[176]; \
            uint32_t f0x218_32; \
            uint8_t _pad1_0x21c[124]; \
            uint32_t f0x298_32; \
            uint8_t _pad1_0x29c[36]; \
            uint64_t f0x2c0_64; \
            uint8_t _pad1_0x2c8[120]; \
            uint32_t f0x340_32; \
        }; \
    };
struct class_146396d00 { union { struct class_146396d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396d00 
#ifdef __cplusplus
int8_t vf18(); struct class_146396d00 * ctor(struct class_146393b60 *a2); struct class_146396d00 * deleting_dtor(uint32_t a2); uint64_t sub_141aaca00(int32_t a2); uint64_t vf12(); uint64_t vf16(); uint64_t vf19(); uint64_t vf20(); uint64_t vf21(); uint64_t vf7(); void dtor(); void sub_142ec7dc0(struct class_146396a60 *a2, void *a3); void vf10(uint64_t a2, uint64_t a3, uint8_t a4); void vf11(uint32_t a2); void vf13(); void vf2(struct s_140530f80_1 *a2); void vf4(); void vf5(struct s_140001440_32 *a2, uint64_t a3, void *a4); void vf8(struct s_1401af780_32 *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396d00) == 836, "");
struct s_1401ea7d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea7d0_33) == 36, "");
#define s_1401ea7d0_0 class_146396d00

#define s_1401ea7d0_0 class_146396d00
struct class_146396d00;

int8_t sub_1401ea7d0(struct s_1401ea7d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
