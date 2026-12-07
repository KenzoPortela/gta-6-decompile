#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1423874c0.h"

#define FD_SLOTS_class_1461cc5e0 FD_SLOTS_class_1461cabe0
struct class_1461cc5e0_vtbl { FD_SLOTS_class_1461cc5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc5e0_vtbl) == 96, "");
#define FD_FIELDS_class_1461cc5e0 FD_FIELDS_class_1461cabe0 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1461cc5e0 { union { struct class_1461cc5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc5e0 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc5e0) == 64, "");

struct class_1461cc5e0;

extern const uint8_t g_1461cc5e0[];

struct class_1461cc5e0 *sub_142387450(void);
void sub_142387490(uint64_t a1, struct class_1461cc5e0 *a2);

#ifdef __cplusplus
}
#endif
