#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"

#define FD_SLOTS_class_146347e50 FD_SLOTS_class_146347e10
struct class_146347e50_vtbl { FD_SLOTS_class_146347e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347e50_vtbl) == 56, "");
#define FD_FIELDS_class_146347e50 FD_FIELDS_class_146347e10 \
    uint8_t _pad_0xd0[16]; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[12];
struct class_146347e50 { union { struct class_146347e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347e50 
#ifdef __cplusplus
struct class_146347e50 * ctor(); struct class_146347e50 * deleting_dtor(uint32_t a2); struct class_146348120 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347e50) == 240, "");

struct class_146347e50;

void sub_142c23410(uint64_t a1, struct class_146347e50 *a2);

#ifdef __cplusplus
}
#endif
