#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8a40 FD_SLOTS_class_1465c0eb0
struct class_1465b8a40_vtbl { FD_SLOTS_class_1465b8a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8a40_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8a40 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;
struct class_1465b8a40 { union { struct class_1465b8a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8a40 
#ifdef __cplusplus
struct class_1465b8a40 * ctor(void *a2); void * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8a40) == 40, "");

struct class_1465b8a40;


#ifdef __cplusplus
}
#endif
