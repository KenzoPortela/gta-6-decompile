#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146675430 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146675430_vtbl { FD_SLOTS_class_146675430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675430_vtbl) == 40, "");
#define FD_FIELDS_class_146675430 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint16_t f0xc_16; \
            uint16_t f0xe_16; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[14]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[44]; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[8]; \
            uint32_t f0x68_32; \
            uint64_t f0x6c_64; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[3]; \
            uint32_t f0x78_32; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint64_t f0x78_64; \
        }; \
    };
struct class_146675430 { union { struct class_146675430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675430 
#ifdef __cplusplus
int8_t vf4(struct s_142111590_1 *a2); struct class_146675430 * ctor_2(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_146675430 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf3(struct class_146696f80 *a2, struct s_1404e8560_0 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675430) == 144, "");

struct class_146675430;

extern const uint8_t g_146675430[];


#ifdef __cplusplus
}
#endif
