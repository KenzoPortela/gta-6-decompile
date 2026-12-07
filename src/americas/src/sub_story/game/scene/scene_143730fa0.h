#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"

#define FD_SLOTS_class_1464ef0d0 FD_SLOTS_class_1464ecba0
struct class_1464ef0d0_vtbl { FD_SLOTS_class_1464ef0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef0d0_vtbl) == 88, "");
#define FD_FIELDS_class_1464ef0d0 FD_FIELDS_class_1464ecba0 \
    uint64_t f0x18_64;
struct class_1464ef0d0 { union { struct class_1464ef0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ef0d0 
#ifdef __cplusplus
int32_t vf3(struct s_1400535c0_34 *a2); struct class_1464ef0d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef0d0) == 32, "");

struct class_1464ef0d0;

extern const uint8_t g_1464ef0d0[];

struct class_1464ef0d0 *sub_143730fa0(void);
void sub_143730fe0(uint64_t a1, struct class_1464ef0d0 *a2);

#ifdef __cplusplus
}
#endif
