#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015b8c0_0 s_140151590_0
#define s_14015ba40_0 s_1401516f0_0
#define s_14015bbf0_34 s_1400065c0_32
#define s_14015bbf0_35 s_14001b020_1
#define s_1412ffe10_1 s_1401139d0_34
#define s_1412ffff0_0 s_1400158e0_0
#define s_144fff2b0_1 s_1400016d0_33

#define FD_SLOTS_class_14650f780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650f780_vtbl { FD_SLOTS_class_14650f780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f780_vtbl) == 32, "");
#define FD_FIELDS_class_14650f780 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[80]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[32]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[2]; \
            uint8_t f0xac_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[88]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[40]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[161]; \
            uint16_t f0xa9_16; \
        }; \
    };
struct class_14650f780 { union { struct class_14650f780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f780 
#ifdef __cplusplus
struct class_14650f780 * ctor(); struct class_14650f780 * vf0(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f780) == 173, "");
struct s_14015bbf0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bbf0_0) == 16, "");
struct s_14015bbf0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bbf0_32) == 168, "");
struct s_14015bbf0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bbf0_33) == 24, "");
struct s_14015bce0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bce0_0) == 152, "");
#define s_14015ba40_1 class_14650f780
#define s_14015baa0_0 class_14650f780
#define s_14015bb30_0 class_14650f780
#define s_14015b8c0_32 class_146628a10

struct class_14650f780;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_14015ba40_1 class_14650f780
struct class_14650f780;
#define s_14015baa0_0 class_14650f780
struct class_14650f780;
#define s_14015bb30_0 class_14650f780
struct class_14650f780;
struct s_14015bbf0_0;
struct s_14015bce0_0;
struct s_1401139d0_34;
struct s_1400158e0_0;
#define s_144e510e0_0 class_1463708a0
struct class_1463708a0;
struct s_1400016d0_33;

extern uint64_t g_1499aae88;

uint64_t sub_14015b8c0(struct s_14015b8c0_0 *a1, uint32_t a2, struct s_14015baa0_0 *a3);
void sub_14015ba40(struct s_14015ba40_0 *a1, struct s_14015ba40_1 *a2);
void sub_14015baa0(struct s_14015baa0_0 *a1);
void sub_14015bb30(struct s_14015bb30_0 *a1);
void sub_14015bbe0(struct s_144e510e0_0 *a1);
void sub_14015bbf0(struct s_14015bbf0_0 *a1, uint64_t a2);
struct s_1412ffe10_1 *sub_14015bcb0(struct s_1412ffff0_0 *a1, struct s_144fff2b0_1 *a2);
void sub_14015bce0(struct s_14015bce0_0 *a1);

#ifdef __cplusplus
}
#endif
