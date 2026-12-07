#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639ebe0 FD_SLOTS_class_14639b670
struct class_14639ebe0_vtbl { FD_SLOTS_class_14639ebe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ebe0_vtbl) == 528, "");
#define FD_FIELDS_class_14639ebe0 FD_FIELDS_class_14639b670 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14639ebe0 { union { struct class_14639ebe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ebe0 
#ifdef __cplusplus
int32_t vf38(); int32_t vf39(); struct class_14639ebe0 * ctor(struct class_1463aa910 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ebe0) == 24, "");

struct class_14639ebe0;


#ifdef __cplusplus
}
#endif
