#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_146348050 FD_SLOTS_class_146347e10
struct class_146348050_vtbl { FD_SLOTS_class_146348050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146348050_vtbl) == 56, "");
#define FD_FIELDS_class_146348050 FD_FIELDS_class_146347e10 \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12];
struct class_146348050 { union { struct class_146348050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146348050 
#ifdef __cplusplus
struct class_146348050 * ctor(); struct class_146348760 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146348050) == 224, "");

struct class_146348050;

void sub_142c1ff90(uint64_t a1, struct class_146348050 *a2);

#ifdef __cplusplus
}
#endif
