#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089bf50_32 s_1400016d0_33
#define s_14089bf50_34 s_1400016d0_33
#define s_14089bf50_33 s_1404e8560_0
#define s_14089bf50_35 s_140341d40_32
#define s_14089bf50_36 s_140014c20_0
#define s_14089bf50_38 s_1401b6250_0
#define s_14089bf50_39 s_140003340_34

#define FD_SLOTS_class_1465b7a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7a00_vtbl { FD_SLOTS_class_1465b7a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7a00_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7a00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466458f0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[6]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[44]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t f0x8d_8; \
            uint8_t _pad_0x8e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[48]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_1465b7a00 { union { struct class_1465b7a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7a00 
#ifdef __cplusplus
struct class_1465b7a00 * ctor(struct class_1466458f0 *a2); struct class_1465b7a00 * vf3(uint32_t a2); uint64_t vf5(); void sub_14421d380(); void sub_14421d380(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7a00) == 144, "");
struct s_14089bf50_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089bf50_37) == 64, "");

struct class_1465b7a00;

extern uint32_t g_149eddd18;
extern uint64_t g_149eddd20;


#ifdef __cplusplus
}
#endif
