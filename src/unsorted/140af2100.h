#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af2360_0 s_14018e5b0_0
#define s_140af2ed0_0 s_14018e5b0_0
#define s_140af2ed0_2 s_140af2360_32
#define s_140af2ec0_1 s_140af2360_33
#define s_140af2ed0_32 s_140af2360_33
#define s_140af2360_34 s_1401279b0_32
#define s_140af2360_35 s_1401279b0_32
#define s_140af2ed0_1 s_140196350_32
#define s_140af2ed0_33 s_140051d40_34
#define s_140af2ed0_34 s_1404f0ed0_32

#define FD_SLOTS_class_1461d2930 \
    fn_t vf0; \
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
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35;
struct class_1461d2930_vtbl { FD_SLOTS_class_1461d2930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2930_vtbl) == 288, "");
#define FD_FIELDS_class_1461d2930 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[48]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[4872]; \
            uint64_t f0x1390_64; \
            uint8_t _pad_0x1398[64]; \
            uint8_t f0x13d8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[124]; \
            uint32_t f0x84_32; \
            uint8_t _pad1_0x88[4876]; \
            uint32_t f0x1394_32; \
        }; \
    };
struct class_1461d2930 { union { struct class_1461d2930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d2930 
#ifdef __cplusplus
struct class_1461d2930 * ctor(uint64_t a2); struct class_1461d2930 * vf0(uint32_t a2); struct s_1418da990_16 * vf29(); uint64_t sub_1416018c0(); uint64_t vf15(uint32_t a2); uint64_t vf33(); void sub_140af2360(); void sub_140af2ed0(struct s_140196350_32 *a2, struct s_140af2360_32 *a3, uint32_t a4); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d2930) == 5081, "");
struct s_140af2340_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[280];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[293];
            uint64_t f0x125_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2340_0) == 301, "");
struct s_140af2360_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2360_32) == 300, "");
struct s_140af2360_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2360_33) == 26, "");

struct class_1461d2930;
struct s_140af2340_0;
struct s_140af2360_33;
struct s_140196350_32;
struct s_140af2360_32;

void sub_140af2340(struct s_140af2340_0 *a1);
int8_t sub_140af2ec0(uint8_t a1, struct s_140af2ec0_1 *a2);

#ifdef __cplusplus
}
#endif
