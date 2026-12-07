#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

#define FD_SLOTS_class_1461b0ff0 FD_SLOTS_class_1461b0fa0
struct class_1461b0ff0_vtbl { FD_SLOTS_class_1461b0ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0ff0_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0ff0 FD_FIELDS_class_1461b0fa0 \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4];
struct class_1461b0ff0 { union { struct class_1461b0ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0ff0 
#ifdef __cplusplus
int8_t vf7(struct s_140003730_35 *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0ff0) == 40, "");

struct class_1461b0ff0;

extern const uint8_t g_1461b0ff0[];

struct class_1461b0ff0 *sub_1422f2730(void);
void sub_1422f2770(uint64_t a1, struct class_1461b0ff0 *a2);

#ifdef __cplusplus
}
#endif
