#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146534e70_vtbl { FD_SLOTS_class_146534e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534e70_vtbl) == 24, "");
#define FD_FIELDS_class_146534e70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_146534e70 { union { struct class_146534e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534e70 
#ifdef __cplusplus
float vf2(struct s_14041e6b0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534e70) == 24, "");

struct class_146534e70;
struct s_14041e6b0_0;


#ifdef __cplusplus
}
#endif
