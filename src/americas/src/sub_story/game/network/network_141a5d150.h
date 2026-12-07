#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#define s_141a5d1c0_1 s_1400016d0_33
#define s_141a5d250_1 s_1400016d0_33
#define s_141a5d390_0 s_1400016d0_33
#define s_141a5d740_33 s_1400016d0_33
#define s_141a5d1c0_33 s_1400b3140_34
#define s_141a5d250_33 s_1400016d0_32
#define s_141a5d390_32 s_1403520a0_1
#define s_141a5d390_33 s_140da6960_32
#define s_141a5d390_34 s_1400ce820_33
#define s_141a5d390_36 s_140001bf0_32
#define s_141a5d740_32 s_14023d9c0_32
#define s_141a5d740_34 s_141070520_32

#define FD_SLOTS_class_14637ca10 FD_SLOTS_class_14637d140
struct class_14637ca10_vtbl { FD_SLOTS_class_14637ca10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ca10_vtbl) == 600, "");
#define FD_FIELDS_class_14637ca10 FD_FIELDS_class_14637d140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x128[8]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            union { uint32_t f0x150_32; float f0x150_f32; }; \
            uint8_t _pad_0x154[12]; \
            uint8_t f0x160_8; \
            uint8_t f0x161_8; \
            uint16_t f0x162_16; \
            uint8_t f0x164_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x128[56]; \
            uint32_t f0x160_32; \
        }; \
    };
struct class_14637ca10 { union { struct class_14637ca10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ca10 
#ifdef __cplusplus
int32_t vf34(); int8_t vf4(); int8_t vf72(); struct class_14637ca10 * ctor(); struct class_14637ca10 * vf2(uint32_t a2); void * vf73(void *a2); void vf33(struct s_1400016d0_33 *a2, uint32_t a3); void vf40(uint64_t a2); void vf68(struct s_142de59b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ca10) == 357, "");
struct s_141a5d1c0_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5d1c0_32) == 4272, "");
struct s_141a5d250_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[74];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5d250_32) == 215, "");
struct s_141a5d390_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3885];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[24354];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5d390_35) == 28272, "");
struct s_141a5d390_37 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5d390_37) == 4224, "");
struct s_141a5d390_38 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5d390_38) == 436, "");
#define s_141a5d250_0 class_14637ca10
#define s_141a5d740_0 class_14637ca10

struct class_14637ca10;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_141a5d1c0(uint8_t a1, struct s_141a5d1c0_1 *a2);
void sub_141a5d250(struct class_14637ca10 *a1, struct s_141a5d250_1 *a2);
int8_t sub_141a5d370(struct s_141a5d390_0 *a1, uint64_t a2);
int32_t sub_141a5d390(struct s_141a5d390_0 *a1, uint32_t a2);
void sub_141a5d740(struct class_14637ca10 *a1, void *a2, uint32_t a3, float a4);

#ifdef __cplusplus
}
#endif
