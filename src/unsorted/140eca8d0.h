#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146530160 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146530160_vtbl { FD_SLOTS_class_146530160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530160_vtbl) == 168, "");
#define FD_SLOTS_class_1465315d0 FD_SLOTS_class_146530160
struct class_1465315d0_vtbl { FD_SLOTS_class_1465315d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465315d0_vtbl) == 168, "");
#define FD_FIELDS_class_146530160 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[5]; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[10]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint8_t _pad_0x30[20]; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t _pad_0x48[24]; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146530160 { union { struct class_146530160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530160 
#ifdef __cplusplus
float vf18(float a2); struct class_146530160 * ctor(); uint64_t vf17(struct class_14667b360 *a2, uint32_t a3, float a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530160) == 100, "");
#define FD_FIELDS_class_1465315d0 FD_FIELDS_class_146530160 \
    uint8_t _pad_0x64[172]; \
    uint8_t f0x110_8; \
    uint8_t _pad_0x111[15];
struct class_1465315d0 { union { struct class_1465315d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465315d0 
#ifdef __cplusplus
struct class_1465315d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465315d0) == 288, "");
struct s_140eca8d0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[72];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca8d0_0) == 248, "");

struct class_146530160;
struct class_146530210;
struct class_1465315d0;
struct s_140eca8d0_0;

extern const uint8_t g_146530210[];
extern const uint8_t g_1465315d0[];

uint128_t sub_140eca8d0(struct s_140eca8d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
