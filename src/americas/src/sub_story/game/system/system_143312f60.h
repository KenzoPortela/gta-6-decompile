#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"

#define FD_SLOTS_class_1463f13a0 FD_SLOTS_class_1463f12a0
struct class_1463f13a0_vtbl { FD_SLOTS_class_1463f13a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f13a0_vtbl) == 64, "");
#define FD_FIELDS_class_1463f13a0 FD_FIELDS_class_1463f12a0 \
    uint8_t _pad_0x14[164]; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_1463f13a0 { union { struct class_1463f13a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f13a0 
#ifdef __cplusplus
struct class_1463f13a0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f13a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f13a0) == 192, "");

struct class_1463f13a0;

extern const uint8_t g_1463f13a0[];


#ifdef __cplusplus
}
#endif
