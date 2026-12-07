#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146638dd0 FD_SLOTS_class_146639ac0 \
    fn_t vf1;
struct class_146638dd0_vtbl { FD_SLOTS_class_146638dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638dd0_vtbl) == 16, "");
#define FD_FIELDS_class_146638dd0 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146638dd0 { union { struct class_146638dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638dd0 
#ifdef __cplusplus
struct class_146638dd0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638dd0) == 24, "");

struct class_146638dd0;


#ifdef __cplusplus
}
#endif
