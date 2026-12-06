#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a64b60_16 s_140356ce0_32
#define s_140a64ba0_32 s_140001440_32

#define FD_SLOTS_class_1465bc770 \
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
    fn_t vf30;
struct class_1465bc770_vtbl { FD_SLOTS_class_1465bc770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc770_vtbl) == 248, "");
#define FD_SLOTS_class_1465b76e0 FD_SLOTS_class_1465bc770 \
    fn_t vf31__purecall; \
    fn_t vf32__purecall;
struct class_1465b76e0_vtbl { FD_SLOTS_class_1465b76e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b76e0_vtbl) == 264, "");
#define FD_FIELDS_class_1465bc770 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146641990 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[12]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_1465bc770 { union { struct class_1465bc770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc770 
#ifdef __cplusplus
float vf5(uint64_t a2, uint8_t a3); float vf9(uint128_t a2); struct class_1465bc770 * ctor(struct class_146641990 *a2); struct class_1465bc770 * vf0(uint32_t a2); uint64_t sub_140a64b00(); uint64_t vf1(); void ctor_2(); void sub_144212bd0(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc770) == 100, "");
#define FD_FIELDS_class_1465b76e0 FD_FIELDS_class_1465bc770
struct class_1465b76e0 { union { struct class_1465b76e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b76e0 
#ifdef __cplusplus
struct class_1465b76e0 * ctor(struct class_146641990 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b76e0) == 100, "");
struct s_140a64c20_32 {
    uint8_t _pad_0x0[1880];
    uint32_t f0x758_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64c20_32) == 1884, "");
#define s_140a64ba0_0 class_1465bc770
#define s_140a64b60_0 class_1466c83b0

struct class_1465b76e0;
struct class_1465bc470;
struct class_1465bc770;
#define s_140a64b60_0 class_1466c83b0
struct class_1466c83b0;
struct s_140356ce0_32;

struct s_140a64b60_16 *sub_140a64b60(struct s_140a64b60_0 *a1);
uint64_t sub_140a64ba0(struct class_1465b76e0 *a1);
int32_t sub_140a64c20(uint32_t a1);

#ifdef __cplusplus
}
#endif
