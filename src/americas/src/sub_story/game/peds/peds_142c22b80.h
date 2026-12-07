#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_146347f10 FD_SLOTS_class_146347e10
struct class_146347f10_vtbl { FD_SLOTS_class_146347f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347f10_vtbl) == 56, "");
#define FD_FIELDS_class_146347f10 FD_FIELDS_class_146347e10 \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[8];
struct class_146347f10 { union { struct class_146347f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347f10 
#ifdef __cplusplus
struct class_146347f10 * ctor(); struct class_146348300 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347f10) == 224, "");

struct class_146347f10;

void sub_142c22b80(uint64_t a1, struct class_146347f10 *a2);

#ifdef __cplusplus
}
#endif
