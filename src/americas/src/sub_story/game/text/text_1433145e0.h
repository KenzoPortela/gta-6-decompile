#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f1100 FD_SLOTS_class_1463efe40
struct class_1463f1100_vtbl { FD_SLOTS_class_1463f1100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1100_vtbl) == 56, "");
#define FD_FIELDS_class_1463f1100 FD_FIELDS_class_1463efe40 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[55];
struct class_1463f1100 { union { struct class_1463f1100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1100 
#ifdef __cplusplus
struct class_1463f1100 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1100 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1100) == 112, "");

struct class_1463f1100;

extern const uint8_t g_1463f1100[];


#ifdef __cplusplus
}
#endif
