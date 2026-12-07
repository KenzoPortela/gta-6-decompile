#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"

#define FD_SLOTS_class_146560430 FD_SLOTS_class_14654fd20
struct class_146560430_vtbl { FD_SLOTS_class_146560430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560430_vtbl) == 184, "");
#define FD_FIELDS_class_146560430 FD_FIELDS_class_14654fd20 \
    uint8_t _pad_0x99[12167];
struct class_146560430 { union { struct class_146560430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560430 
#ifdef __cplusplus
struct class_146560430 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560430) == 12320, "");

struct class_146560430;


#ifdef __cplusplus
}
#endif
