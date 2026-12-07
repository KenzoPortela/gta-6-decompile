#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f1080 FD_SLOTS_class_1463f0c80
struct class_1463f1080_vtbl { FD_SLOTS_class_1463f1080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1080_vtbl) == 56, "");
#define FD_FIELDS_class_1463f1080 FD_FIELDS_class_1463f0c80 \
    uint8_t _pad_0x49[7];
struct class_1463f1080 { union { struct class_1463f1080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1080 
#ifdef __cplusplus
int32_t vf5(); struct class_1463f1080 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1080) == 80, "");

struct class_1463f1080;


#ifdef __cplusplus
}
#endif
