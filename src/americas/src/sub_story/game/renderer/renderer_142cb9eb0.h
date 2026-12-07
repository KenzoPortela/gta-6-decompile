#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"

#define FD_SLOTS_class_146369930 FD_SLOTS_class_14651be60
struct class_146369930_vtbl { FD_SLOTS_class_146369930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369930_vtbl) == 48, "");
#define FD_FIELDS_class_146369930 FD_FIELDS_class_14651be60 \
    uint8_t _pad_0x40[8];
struct class_146369930 { union { struct class_146369930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369930 
#ifdef __cplusplus
struct class_146369930 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369930) == 72, "");

struct class_146369930;

extern const uint8_t g_146369930[];

struct class_146369930 *sub_142cb9eb0(void);
void sub_142cb9ef0(uint64_t a1, struct class_146369930 *a2);

#ifdef __cplusplus
}
#endif
