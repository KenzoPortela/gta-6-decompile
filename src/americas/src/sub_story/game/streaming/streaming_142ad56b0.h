#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"

#define FD_SLOTS_class_14632df10 FD_SLOTS_class_1463258e0
struct class_14632df10_vtbl { FD_SLOTS_class_14632df10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632df10_vtbl) == 96, "");
#define FD_FIELDS_class_14632df10 FD_FIELDS_class_1463258e0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_14632df10 { union { struct class_14632df10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632df10 
#ifdef __cplusplus
int8_t vf4(void *a2); struct class_14632df10 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_140007b80_0 *a2); void vf6(void *a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632df10) == 64, "");

struct class_14632df10;


#ifdef __cplusplus
}
#endif
