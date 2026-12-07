#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169c8d0_33 s_140004ce0_1
#define s_14169c8d0_34 s_14003d350_38
#define s_14169c8d0_36 s_1400019e0_34

#define FD_SLOTS_class_14635ec10 \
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
    fn_t vf20;
struct class_14635ec10_vtbl { FD_SLOTS_class_14635ec10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635ec10_vtbl) == 168, "");
#define FD_FIELDS_class_14635ec10 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14635ec10 { union { struct class_14635ec10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635ec10 
#ifdef __cplusplus
uint64_t vf19(struct s_14169c8d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635ec10) == 40, "");
struct s_14169c8d0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c8d0_1) == 272, "");
struct s_14169c8d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[3932];
    union { uint32_t f0xf60_32; float f0xf60_f32; };
    union { uint32_t f0xf64_32; float f0xf64_f32; };
    uint8_t _pad_0xf68[4];
    uint32_t f0xf6c_32;
    uint32_t f0xf70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c8d0_32) == 3956, "");
struct s_14169c8d0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c8d0_35) == 26, "");
struct s_14169ca40_0 {
    uint8_t _pad_0x0[1402];
    uint8_t f0x57a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ca40_0) == 1403, "");

struct class_14635ec10;
struct s_140f15ef0_0;
struct s_14169c8d0_1;
struct s_14169ca40_0;

struct s_140f15ef0_0 *sub_14169ca40(struct s_14169ca40_0 *a1);

#ifdef __cplusplus
}
#endif
