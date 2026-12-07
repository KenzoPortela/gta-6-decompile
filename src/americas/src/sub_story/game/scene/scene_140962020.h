#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"

#define FD_SLOTS_class_1463f0980 FD_SLOTS_class_1463f03c0
struct class_1463f0980_vtbl { FD_SLOTS_class_1463f0980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0980_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0980 FD_FIELDS_class_1463f03c0 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463f0980 { union { struct class_1463f0980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0980 
#ifdef __cplusplus
struct class_1463f0980 * ctor(uint8_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0980) == 80, "");

struct class_1463f0980;


#ifdef __cplusplus
}
#endif
