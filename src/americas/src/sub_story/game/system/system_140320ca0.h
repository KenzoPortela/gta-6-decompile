#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"

#define FD_SLOTS_class_14638b050 FD_SLOTS_class_14638afc0
struct class_14638b050_vtbl { FD_SLOTS_class_14638b050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b050_vtbl) == 48, "");
#define FD_FIELDS_class_14638b050 FD_FIELDS_class_14638afc0 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14638b050 { union { struct class_14638b050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b050 
#ifdef __cplusplus
struct class_14638b050 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b050) == 24, "");

struct class_14638b050;

float class_14638b050__vf1(struct class_14638b050 *self, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
