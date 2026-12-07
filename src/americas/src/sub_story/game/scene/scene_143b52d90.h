#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652cc68 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14652cc68_vtbl { FD_SLOTS_class_14652cc68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cc68_vtbl) == 16, "");
#define FD_FIELDS_class_14652cc68 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[12]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[12]; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint8_t _pad_0x48[8]; \
    uint32_t f0x50_32;
struct class_14652cc68 { union { struct class_14652cc68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cc68 
#ifdef __cplusplus
__regs_t sub_143b52fc0(); __regs_t sub_143b533d0(); __regs_t sub_143b53480(); int32_t vf1(uint32_t a2, uint64_t a3, uint32_t a4); struct class_14652cc68 * deleting_dtor(uint32_t a2); uint64_t sub_143b53500(); void sub_143b52ef0(); void sub_143b52f10(); void sub_143b53030(); void sub_143b530c0(); void sub_143b53140(); void sub_143b53470(); void sub_143b53520(); void sub_143b537c0(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cc68) == 84, "");

struct class_14652cc68;


#ifdef __cplusplus
}
#endif
