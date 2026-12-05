#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140613e80_32 s_140003340_34
#define s_140613f80_32 s_140613f30_0

#define FD_SLOTS_class_146384d40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146384d40_vtbl { FD_SLOTS_class_146384d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384d40_vtbl) == 64, "");
#define FD_FIELDS_class_146384d40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[2832]; \
            uint32_t f0xb30_32; \
            uint8_t _pad_0xb34[652]; \
            uint32_t f0xdc0_32; \
            uint8_t _pad_0xdc4[12]; \
            uint32_t f0xdd0_32; \
            uint32_t f0xdd4_32; \
            uint64_t f0xdd8_64;  \
            uint32_t f0xde0_32; \
            uint32_t f0xde4_32; \
            uint64_t f0xde8_64;  \
            uint8_t _pad_0xdf0[16]; \
            uint32_t f0xe00_32; \
            uint32_t f0xe04_32; \
            uint32_t f0xe08_32; \
            uint32_t f0xe0c_32; \
            uint64_t f0xe10_64;  \
            uint64_t f0xe18_64; \
            uint32_t f0xe20_32; \
            uint8_t _pad_0xe24[4]; \
            uint32_t f0xe28_32; \
            uint32_t f0xe2c_32; \
            uint64_t f0xe30_64;  \
            uint32_t f0xe38_32; \
            uint32_t f0xe3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3632]; \
            uint64_t f0xe38_64; \
        }; \
    };
struct class_146384d40 { union { struct class_146384d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384d40 
#ifdef __cplusplus
int32_t sub_140613f50(uint128_t a2); int32_t sub_141a4a8c0(uint64_t a2); int8_t sub_140613f80(void *a2, float a3); struct class_146384d40 * ctor(struct s_1400016d0_33 *a2); struct class_146384d40 * ctor_2(struct class_146384d40 *a2); struct class_146384d40 * deleting_dtor(uint32_t a2); uint64_t sub_145ecc720(); void dtor(); void sub_140613e80(); void sub_140d579b0(struct s_140026960_0 *a2); void sub_140d57c10(struct s_140026960_0 *a2); void sub_140d57ea0(void *a2); void sub_140d58270(void *a2); void sub_141a4a530(); void sub_141bc3e70(struct s_14016fd00_37 *a2); void sub_141bc3ec0(struct s_14016fd00_37 *a2); void sub_141d09ae0(); void sub_141dd3b10(); void sub_141dd4220(); void sub_141fdf080(struct s_140058f30_0 *a2); void sub_141fdf0f0(); void sub_141fdf2d0(uint32_t a2); void sub_142e214e0(); void sub_142e21900(void *a2); void sub_142e225b0(); void sub_142e22750(); void sub_1454bc9f0(); void sub_145bda940();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384d40) == 3648, "");
struct s_140613f30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613f30_0) == 48, "");
#define s_140613e80_0 class_146384d40
#define s_140613f80_0 class_146384d40

struct class_146384d40;
struct s_140613f30_0;

uint64_t sub_140613f30(struct s_140613f30_0 *a1);

#ifdef __cplusplus
}
#endif
