#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"

#define FD_SLOTS_class_1464ef1f0 FD_SLOTS_class_1464ecba0
struct class_1464ef1f0_vtbl { FD_SLOTS_class_1464ef1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef1f0_vtbl) == 88, "");
#define FD_FIELDS_class_1464ef1f0 FD_FIELDS_class_1464ecba0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464ef1f0 { union { struct class_1464ef1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ef1f0 
#ifdef __cplusplus
int8_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ef1f0) == 32, "");

struct class_1464ef1f0;

extern const uint8_t g_1464ef1f0[];

struct class_1464ef1f0 *sub_143730b40(void);
void sub_143730b80(uint64_t a1, struct class_1464ef1f0 *a2);

#ifdef __cplusplus
}
#endif
