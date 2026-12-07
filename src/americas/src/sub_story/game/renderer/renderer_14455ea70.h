#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146634040 FD_SLOTS_class_146639ac0
struct class_146634040_vtbl { FD_SLOTS_class_146634040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146634040_vtbl) == 8, "");
#define FD_FIELDS_class_146634040 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146634040 { union { struct class_146634040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146634040 
#ifdef __cplusplus
struct class_146634040 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146634040) == 32, "");

struct class_146634040;


#ifdef __cplusplus
}
#endif
