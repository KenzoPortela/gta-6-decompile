#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619b210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619b210_vtbl { FD_SLOTS_class_14619b210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b210_vtbl) == 72, "");
#define FD_FIELDS_class_14619b210 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    union { uint32_t f0xc_32; float f0xc_f32; };
struct class_14619b210 { union { struct class_14619b210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b210 
#ifdef __cplusplus
int32_t vf7(struct s_140003730_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b210) == 16, "");

struct class_14619b210;

extern const uint8_t g_14619b210[];

void sub_14224a230(uint64_t a1, struct class_14619b210 *a2);

#ifdef __cplusplus
}
#endif
