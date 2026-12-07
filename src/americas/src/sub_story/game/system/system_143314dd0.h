#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f0bc0 FD_SLOTS_class_1463efe40
struct class_1463f0bc0_vtbl { FD_SLOTS_class_1463f0bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0bc0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0bc0 FD_FIELDS_class_1463efe40 \
    uint8_t _pad_0x38[16]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463f0bc0 { union { struct class_1463f0bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0bc0 
#ifdef __cplusplus
struct class_1463f0bc0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0bc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0bc0) == 80, "");

struct class_1463f0bc0;

extern const uint8_t g_1463f0bc0[];


#ifdef __cplusplus
}
#endif
