#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"

#define FD_SLOTS_class_14638b080 FD_SLOTS_class_14638afc0
struct class_14638b080_vtbl { FD_SLOTS_class_14638b080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b080_vtbl) == 48, "");
#define FD_FIELDS_class_14638b080 FD_FIELDS_class_14638afc0 \
    uint64_t f0x10_64;
struct class_14638b080 { union { struct class_14638b080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b080 
#ifdef __cplusplus
int32_t vf1(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6); struct class_14638b080 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b080) == 24, "");

struct class_14638b080;

struct class_14638b080 *sub_142e5cc00(void);

#ifdef __cplusplus
}
#endif
