#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"

#define FD_SLOTS_class_14655c560 FD_SLOTS_class_14655cac0
struct class_14655c560_vtbl { FD_SLOTS_class_14655c560 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c560_vtbl) == 16, "");
#define FD_FIELDS_class_14655c560 FD_FIELDS_class_14655cac0 \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[12];
struct class_14655c560 { union { struct class_14655c560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c560 
#ifdef __cplusplus
struct class_14655c560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c560) == 144, "");

struct class_14655c560;

extern const uint8_t g_14655cac0[];

struct class_14655c560 *class_14655c560__deleting_dtor(struct class_14655c560 *self, uint64_t a2);

#ifdef __cplusplus
}
#endif
