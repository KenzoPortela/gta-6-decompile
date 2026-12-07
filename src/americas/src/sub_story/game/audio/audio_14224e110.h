#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146199d60 \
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
    fn_t vf21;
struct class_146199d60_vtbl { FD_SLOTS_class_146199d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199d60_vtbl) == 176, "");
#define FD_FIELDS_class_146199d60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_146199d60 { union { struct class_146199d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146199d60 
#ifdef __cplusplus
int32_t vf14(struct s_14052fe70_1 *a2); int8_t sub_145886e90(); int8_t sub_145886ea0(); void sub_14224e560(void *a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146199d60) == 48, "");

struct class_146199d60;

extern const uint8_t g_146199d60[];

void sub_14224e110(uint128_t a1, struct class_146199d60 *a2);

#ifdef __cplusplus
}
#endif
