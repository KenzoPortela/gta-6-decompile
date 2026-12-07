#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146360e70 \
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
struct class_146360e70_vtbl { FD_SLOTS_class_146360e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146360e70_vtbl) == 168, "");
#define FD_FIELDS_class_146360e70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[2]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_146360e70 { union { struct class_146360e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146360e70 
#ifdef __cplusplus
uint64_t vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146360e70) == 48, "");

struct class_146360e70;

extern const uint8_t g_146360e70[];

struct class_146360e70 *sub_142cd0c60(void);
void sub_142cd0c90(uint64_t a1, struct class_146360e70 *a2);

#ifdef __cplusplus
}
#endif
