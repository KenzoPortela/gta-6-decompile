#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141670270.h"

#define FD_SLOTS_class_146325480 FD_SLOTS_class_14632a160
struct class_146325480_vtbl { FD_SLOTS_class_146325480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325480_vtbl) == 32, "");
#define FD_FIELDS_class_146325480 FD_FIELDS_class_14632a160 \
    uint8_t _pad_0x2c[20];
struct class_146325480 { union { struct class_146325480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325480 
#ifdef __cplusplus
struct class_146325480 * ctor(); struct class_146325480 * deleting_dtor(uint64_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325480) == 64, "");

struct class_146325480;

struct class_146325480 *sub_142ad81c0(void);

#ifdef __cplusplus
}
#endif
