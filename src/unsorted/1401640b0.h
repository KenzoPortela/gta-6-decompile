#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fcb70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fcb70_vtbl { FD_SLOTS_class_1465fcb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcb70_vtbl) == 88, "");
#define FD_FIELDS_class_1465fcb70 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[2]; \
        }; \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465fcb70 { union { struct class_1465fcb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fcb70 
#ifdef __cplusplus
int8_t vf6(); struct class_1465fcb70 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fcb70) == 28, "");

struct class_1465fcb70;

extern const uint8_t g_1465fcb70[];

struct class_1465fcb70 *sub_1401640b0(struct class_1465fcb70 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
