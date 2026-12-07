#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"

#define FD_SLOTS_class_1465d0130 FD_SLOTS_class_1465d0090
struct class_1465d0130_vtbl { FD_SLOTS_class_1465d0130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0130_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0130 FD_FIELDS_class_1465d0090 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465d0130 { union { struct class_1465d0130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0130 
#ifdef __cplusplus
struct class_1465cfca0 * vf1(struct s_14007cb10_16 *a2); struct class_1465d0130 * ctor(); struct class_1465d0130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0130) == 56, "");

struct class_1465d0130;

extern const uint8_t g_1465d0130[];

struct class_1465d0130 *sub_1442b2f20(void);
void sub_1442b2f50(uint64_t a1, struct class_1465d0130 *a2);

#ifdef __cplusplus
}
#endif
