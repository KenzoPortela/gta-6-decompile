#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2ee0 FD_SLOTS_class_1465a28e0
struct class_1465a2ee0_vtbl { FD_SLOTS_class_1465a2ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ee0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2ee0 FD_FIELDS_class_1465a28e0 \
    uint64_t f0x18_64;
struct class_1465a2ee0 { union { struct class_1465a2ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2ee0 
#ifdef __cplusplus
struct class_1465a2ee0 * ctor(); struct class_1465a2ee0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ee0) == 32, "");

struct class_1465a2ee0;

struct class_1465a2ee0 *sub_144088d20(void);

#ifdef __cplusplus
}
#endif
