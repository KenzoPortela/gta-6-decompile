#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141858e00.h"

#define FD_SLOTS_class_1463e3e50 FD_SLOTS_class_1463e3d60
struct class_1463e3e50_vtbl { FD_SLOTS_class_1463e3e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3e50_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3e50 FD_FIELDS_class_1463e3d60 \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint8_t _pad_0x1c[4];
struct class_1463e3e50 { union { struct class_1463e3e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3e50 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3e50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3e50) == 32, "");
#define s_141d90b00_0 class_1463e3e50

struct class_1463e3e50;

void sub_141d90b00(struct class_1463e3e50 *a1);

#ifdef __cplusplus
}
#endif
