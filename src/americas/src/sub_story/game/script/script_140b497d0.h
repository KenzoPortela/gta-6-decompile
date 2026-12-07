#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_146515830 FD_SLOTS_class_146514310 \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall;
struct class_146515830_vtbl { FD_SLOTS_class_146515830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146515830_vtbl) == 152, "");
#define FD_FIELDS_class_146515830 FD_FIELDS_class_146514310 \
    union { uint32_t f0xf0_32; float f0xf0_f32; }; \
    union { uint32_t f0xf4_32; float f0xf4_f32; }; \
    union { uint32_t f0xf8_32; float f0xf8_f32; }; \
    union { uint32_t f0xfc_32; float f0xfc_f32; };
struct class_146515830 { union { struct class_146515830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146515830 
#ifdef __cplusplus
int8_t vf14(); struct class_146515830 * ctor(uint64_t a2, struct class_14638aeb0 *a3, uint32_t a4); uint64_t vf13(struct s_14153c960_0 *a2); void vf7(uint64_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146515830) == 256, "");

struct class_146515830;


#ifdef __cplusplus
}
#endif
