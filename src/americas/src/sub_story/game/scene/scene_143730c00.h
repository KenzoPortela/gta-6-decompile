#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"

#define FD_SLOTS_class_1464ef190 FD_SLOTS_class_1464ecba0
struct class_1464ef190_vtbl { FD_SLOTS_class_1464ef190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef190_vtbl) == 88, "");
#define FD_FIELDS_class_1464ef190 FD_FIELDS_class_1464ecba0 \
    uint64_t f0x18_64;
struct class_1464ef190 { union { struct class_1464ef190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ef190 
#ifdef __cplusplus
int32_t vf7(void *a2); struct class_1464ef190 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef190) == 32, "");

struct class_1464ef190;

extern const uint8_t g_1464ef190[];

struct class_1464ef190 *sub_143730c00(void);
void sub_143730c40(uint64_t a1, struct class_1464ef190 *a2);

#ifdef __cplusplus
}
#endif
