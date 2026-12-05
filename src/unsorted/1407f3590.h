#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f3590_0 s_14041de20_0
#define s_1407f3590_33 s_140002320_36
#define s_1407f3590_34 s_140002320_36
#define s_1407f3590_35 s_140002320_36
#define s_1407f3590_36 s_140001440_34
#define s_14525f1f0_1 s_14525ef80_2
#define s_14525ef80_2 s_140303700_1

#define FD_SLOTS_class_146683eb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146683eb0_vtbl { FD_SLOTS_class_146683eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683eb0_vtbl) == 24, "");
#define FD_FIELDS_class_146683eb0 \
    uint64_t f0x8_64;  \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; };
struct class_146683eb0 { union { struct class_146683eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683eb0 
#ifdef __cplusplus
void vf2(uint64_t a2, struct class_146683a80 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683eb0) == 32, "");
struct s_1407f3590_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3590_32) == 16, "");

struct class_146683eb0;
struct s_14041de20_0;
struct s_140303700_1;

extern uint64_t g_149f148f0;

void sub_1407f3590(struct s_1407f3590_0 *a1, struct s_14525f1f0_1 *a2, struct class_146683eb0 *a3);

#ifdef __cplusplus
}
#endif
