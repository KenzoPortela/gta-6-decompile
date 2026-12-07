#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_14663fbf8 FD_SLOTS_class_146639ac0
struct class_14663fbf8_vtbl { FD_SLOTS_class_14663fbf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663fbf8_vtbl) == 8, "");
#define FD_FIELDS_class_14663fbf8 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[140]; \
    uint8_t f0x94_8; \
    uint8_t _pad_0x95[3]; \
    uint64_t f0x98_64;
struct class_14663fbf8 { union { struct class_14663fbf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663fbf8 
#ifdef __cplusplus
struct class_14663fbf8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663fbf8) == 160, "");

struct class_14663fbf8;


#ifdef __cplusplus
}
#endif
