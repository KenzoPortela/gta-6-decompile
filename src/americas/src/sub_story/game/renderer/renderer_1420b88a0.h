#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8e30 FD_SLOTS_class_1465c0eb0
struct class_1465b8e30_vtbl { FD_SLOTS_class_1465b8e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8e30_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8e30 FD_FIELDS_class_1465c0eb0 \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1465b8e30 { union { struct class_1465b8e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8e30 
#ifdef __cplusplus
float vf3(); struct class_1465b8e30 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1465b8e30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8e30) == 48, "");

struct class_1465b8e30;


#ifdef __cplusplus
}
#endif
