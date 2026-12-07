#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14363d160.h"

#define FD_SLOTS_class_14647ed00 FD_SLOTS_class_14647ecd0
struct class_14647ed00_vtbl { FD_SLOTS_class_14647ed00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ed00_vtbl) == 48, "");
#define FD_FIELDS_class_14647ed00 FD_FIELDS_class_14647ecd0 \
    uint64_t f0x20_64;
struct class_14647ed00 { union { struct class_14647ed00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ed00 
#ifdef __cplusplus
struct class_14647ed00 * ctor(); struct class_14647ed00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ed00) == 40, "");

struct class_14647ed00;

struct class_14647ed00 *sub_14363d240(void);

#ifdef __cplusplus
}
#endif
