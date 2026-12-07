#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a78c0 FD_SLOTS_class_1461a2120 \
    fn_t vf64; \
    fn_t vf65;
struct class_1461a78c0_vtbl { FD_SLOTS_class_1461a78c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a78c0_vtbl) == 528, "");
#define FD_FIELDS_class_1461a78c0 FD_FIELDS_class_1461a2120
struct class_1461a78c0 { union { struct class_1461a78c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a78c0 
#ifdef __cplusplus
int8_t vf3(void *a2); struct s_140025f40_2 * vf65(); void * vf64();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a78c0) == 376, "");

struct class_1461a78c0;

extern const uint8_t g_1461a78c0[];

struct class_1461a78c0 *sub_1422cb920(void);
void sub_1422cb990(uint64_t a1, struct class_1461a78c0 *a2);

#ifdef __cplusplus
}
#endif
