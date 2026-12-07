#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146693da0 FD_SLOTS_class_14671b360
struct class_146693da0_vtbl { FD_SLOTS_class_146693da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693da0_vtbl) == 40, "");
#define FD_FIELDS_class_146693da0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[85];
struct class_146693da0 { union { struct class_146693da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693da0 
#ifdef __cplusplus
struct class_146693da0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693da0) == 144, "");

struct class_146693da0;

extern const uint8_t g_146693da0[];

struct class_146693da0 *sub_1448c8120(void);
void sub_1448c8170(uint64_t a1, struct class_146693da0 *a2);

#ifdef __cplusplus
}
#endif
