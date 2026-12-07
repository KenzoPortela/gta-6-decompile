#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639b640 FD_SLOTS_class_14639b610
struct class_14639b640_vtbl { FD_SLOTS_class_14639b640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b640_vtbl) == 48, "");
#define FD_FIELDS_class_14639b640 FD_FIELDS_class_14639b610
struct class_14639b640 { union { struct class_14639b640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b640 
#ifdef __cplusplus
struct class_14639b640 * ctor(); struct class_14639b640 * ctor_2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b640) == 16, "");

struct class_14639d810;

extern const uint8_t g_14639d810[];

struct class_14639d810 *sub_14159d980(void);

#ifdef __cplusplus
}
#endif
