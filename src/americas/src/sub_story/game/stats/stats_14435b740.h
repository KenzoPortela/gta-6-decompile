#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ead60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465ead60_vtbl { FD_SLOTS_class_1465ead60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead60_vtbl) == 32, "");
#define FD_FIELDS_class_1465ead60 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4];
struct class_1465ead60 { union { struct class_1465ead60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ead60 
#ifdef __cplusplus
float vf2(uint64_t a2, struct s_140247060_32 *a3, uint64_t a4, uint64_t a5); struct class_1465ead60 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead60) == 40, "");

struct class_1465ead60;

extern const uint8_t g_1465ead60[];

void sub_14435b740(uint64_t a1, struct class_1465ead60 *a2);

#ifdef __cplusplus
}
#endif
