#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146348090 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf17;
struct class_146348090_vtbl { FD_SLOTS_class_146348090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348090_vtbl) == 144, "");
#define FD_SLOTS_class_146348760 FD_SLOTS_class_146348090 \
    fn_t vf18;
struct class_146348760_vtbl { FD_SLOTS_class_146348760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348760_vtbl) == 152, "");
#define FD_FIELDS_class_146348090 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint64_t f0x10_64; struct class_146347e10 *f0x10_p; }; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[76]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint16_t f0x18_16; \
            uint8_t _pad1_0x1a[2]; \
            uint64_t f0x1c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146348090 { union { struct class_146348090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348090 
#ifdef __cplusplus
struct class_146347e10 * vf10(); struct class_146347e10 * vf15(); struct class_146347e10 * vf16(); struct class_146347e10 * vf3(); struct class_146347e10 * vf4(); struct class_146347e10 * vf5(); struct class_146347e10 * vf6(); struct class_146347e10 * vf7(); struct class_146347e10 * vf8(); struct class_146347e10 * vf9(); struct class_146348090 * ctor(struct class_146347e10 *a2); struct class_146348090 * deleting_dtor(uint32_t a2); uint64_t vf1(); void * vf11(void *a2); void * vf12(void *a2); void * vf13(void *a2); void * vf14(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348090) == 144, "");
#define FD_FIELDS_class_146348760 FD_FIELDS_class_146348090
struct class_146348760 { union { struct class_146348760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348760 
#ifdef __cplusplus
int8_t vf2(void *a2, void *a3, void *a4); struct class_146348760 * ctor(struct class_146348050 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348760) == 144, "");

struct class_146348050;
struct class_146348760;

extern const uint8_t g_146348760[];


#ifdef __cplusplus
}
#endif
