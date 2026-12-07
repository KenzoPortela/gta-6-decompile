#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_142a84160_0 s_1413d55f0_0

#define FD_SLOTS_class_146631240 FD_SLOTS_class_146639ac0
struct class_146631240_vtbl { FD_SLOTS_class_146631240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631240_vtbl) == 8, "");
#define FD_FIELDS_class_146631240 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[1]; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t _pad_0x2b[5]; \
    union { uint64_t f0x30_64; struct class_146633980 *f0x30_p; };
struct class_146631240 { union { struct class_146631240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631240 
#ifdef __cplusplus
struct class_146631240 * ctor(struct class_14674ac10 *a2); struct class_146631240 * ctor(struct class_14674ac10 *a2, uint64_t x1); struct class_146631240 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631240) == 56, "");
#define s_142a84160_32 class_146631240

struct s_1413d55f0_0;

void *sub_142a84160(struct s_142a84160_0 *a1);

#ifdef __cplusplus
}
#endif
