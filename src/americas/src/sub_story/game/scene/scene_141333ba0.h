#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_141333ba0_32 s_1400cb560_0
#define s_141333c40_32 s_140007f90_1
#define s_1453222b0_0 s_14062ec80_32

#define FD_SLOTS_class_1467212b0 FD_SLOTS_class_14633c410
struct class_1467212b0_vtbl { FD_SLOTS_class_1467212b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467212b0_vtbl) == 224, "");
#define FD_FIELDS_class_1467212b0 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[37]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[47]; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[48]; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[8]; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[64]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[8]; \
            union { uint32_t f0x164_32; float f0x164_f32; }; \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            uint8_t _pad_0x16c[52]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64;  \
            union { uint64_t f0x1b8_64; struct class_1465a20c0 *f0x1b8_p; }; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
            union { uint32_t f0x1c8_32; float f0x1c8_f32; }; \
            union { uint32_t f0x1cc_32; float f0x1cc_f32; }; \
            uint8_t f0x1d0_8; \
            uint8_t f0x1d1_8; \
            uint8_t f0x1d2_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[373]; \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint16_t f0x1d0_16; \
        }; \
    };
struct class_1467212b0 { union { struct class_1467212b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467212b0 
#ifdef __cplusplus
int32_t vf7(void *a2); int8_t vf17(); struct class_1467212b0 * ctor(); struct class_1467212b0 * deleting_dtor(uint32_t a2); struct s_1418f8420_37 * vf6(struct s_140003fc0_0 *a2); uint128_t vf13(struct class_146699e40 *a2); uint64_t vf10(uint64_t a2, uint16_t a3); uint64_t vf11(struct class_146696f80 *a2, uint16_t a3, struct s_14179e370_1 *a4); uint64_t vf14(); uint64_t vf8(struct class_146696f80 *a2); void dtor(); void vf12(struct class_146696f80 *a2, uint16_t a3, struct s_140032130_34 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467212b0) == 467, "");
#define s_141333c40_0 class_1467212b0

struct class_1467212b0;
struct s_14062ec80_32;

int8_t sub_141333c40(struct class_1467212b0 *a1, uint32_t a2);
void *sub_141333c90(struct s_1453222b0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
