#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466feb10 FD_SLOTS_class_1463cd890 \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56; \
    fn_t vf57; \
    fn_t vf58; \
    fn_t vf59; \
    fn_t vf60; \
    fn_t vf61;
struct class_1466feb10_vtbl { FD_SLOTS_class_1466feb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466feb10_vtbl) == 496, "");
#define FD_FIELDS_class_1466feb10 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[16]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64; \
            uint64_t f0xf8_64; \
            uint8_t f0x100_8; \
            uint8_t f0x101_8; \
            uint8_t f0x102_8; \
            uint8_t f0x103_8; \
            uint8_t f0x104_8; \
            uint8_t f0x105_8; \
            uint8_t f0x106_8; \
            uint8_t _pad_0x107[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[72]; \
            uint64_t f0xe0_64; \
            uint8_t _pad1_0xe8[20]; \
            uint64_t f0xfc_64; \
            uint16_t f0x104_16; \
        }; \
    };
struct class_1466feb10 { union { struct class_1466feb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466feb10 
#ifdef __cplusplus
float vf9(); int32_t vf14(); int32_t vf50(); int32_t vf50(uint64_t x1); int8_t vf43(struct s_144c61f00_1 *a2); int8_t vf54(); struct class_1466feb10 * ctor(uint64_t a2); struct class_1466feb10 * deleting_dtor(uint32_t a2); struct s_1401a2420_33 * vf59(); struct s_14026c2d0_33 * vf60(); uint64_t sub_144c64d30(); uint64_t sub_144c64d30(uint64_t x1); uint64_t vf41(struct s_14023cbc0_0 *a2, uint32_t a3); uint64_t vf44(struct s_14023cbc0_0 *a2); uint64_t vf49(); void * vf58(); void dtor(); void sub_141b6d930(); void sub_144c65ac0(); void sub_1456c7cf0(); void sub_145815760(); void vf13(struct s_14023cbc0_0 *a2); void vf16(); void vf40(struct s_14023cbc0_0 *a2, uint32_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf45(); void vf5(); void vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466feb10) == 264, "");
struct s_141b6d930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[56];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6d930_0) == 360, "");
struct s_141b6d930_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[28];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[68];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[20];
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[3];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[24];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[12];
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[8];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[23];
            uint64_t f0x118_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6d930_32) == 288, "");

struct class_1466feb10;


#ifdef __cplusplus
}
#endif
