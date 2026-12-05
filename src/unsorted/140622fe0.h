#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140622fe0_32 s_1401d94c0_38

#define FD_SLOTS_class_14631a150 \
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
struct class_14631a150_vtbl { FD_SLOTS_class_14631a150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a150_vtbl) == 176, "");
#define FD_FIELDS_class_14631a150 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14631a150 { union { struct class_14631a150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a150 
#ifdef __cplusplus
float vf14(struct s_140622fe0_1 *a2); int8_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a150) == 32, "");
struct s_140622fe0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622fe0_1) == 36, "");

struct class_14631a150;
struct s_140622fe0_1;


#ifdef __cplusplus
}
#endif
