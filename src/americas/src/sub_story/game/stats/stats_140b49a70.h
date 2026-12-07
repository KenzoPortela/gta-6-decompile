#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_146515970 FD_SLOTS_class_146514310 \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall;
struct class_146515970_vtbl { FD_SLOTS_class_146515970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146515970_vtbl) == 152, "");
#define FD_FIELDS_class_146515970 FD_FIELDS_class_146514310
struct class_146515970 { union { struct class_146515970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146515970 
#ifdef __cplusplus
struct class_146515970 * ctor(uint64_t a2, struct class_14638af30 *a3, uint32_t a4); uint64_t vf13(struct s_14153c960_0 *a2); uint64_t vf14(); void vf7(uint64_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146515970) == 240, "");

struct class_146515970;


#ifdef __cplusplus
}
#endif
