#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146638360 FD_SLOTS_class_146639ac0
struct class_146638360_vtbl { FD_SLOTS_class_146638360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638360_vtbl) == 8, "");
#define FD_FIELDS_class_146638360 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_146638360 { union { struct class_146638360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638360 
#ifdef __cplusplus
struct class_146638360 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638360) == 40, "");

struct class_146638360;

struct class_146638360 *sub_1445bba60(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
