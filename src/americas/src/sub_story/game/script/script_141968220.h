#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631cab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14631cab0_vtbl { FD_SLOTS_class_14631cab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631cab0_vtbl) == 32, "");
#define FD_FIELDS_class_14631cab0 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t _pad_0x2b[5];
struct class_14631cab0 { union { struct class_14631cab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631cab0 
#ifdef __cplusplus
struct class_14674ac50 * vf1(); void vf2(struct s_140eb34f0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631cab0) == 48, "");

struct class_14631cab0;

extern const uint8_t g_14631cab0[];

struct class_14631cab0 *sub_141968220(void);

#ifdef __cplusplus
}
#endif
