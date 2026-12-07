#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

#define FD_SLOTS_class_1466847e0 FD_SLOTS_class_146687200
struct class_1466847e0_vtbl { FD_SLOTS_class_1466847e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466847e0_vtbl) == 504, "");
#define FD_FIELDS_class_1466847e0 FD_FIELDS_class_146687200 \
    uint64_t f0x108_64;
struct class_1466847e0 { union { struct class_1466847e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466847e0 
#ifdef __cplusplus
struct class_1466847e0 * ctor(uint64_t a2); struct class_1466847e0 * deleting_dtor(uint32_t a2); void vf49(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466847e0) == 272, "");

struct class_1466847e0;

extern const uint8_t g_1466847e0[];

uint64_t sub_14488bce0(uint64_t a1);
struct class_1466847e0 *sub_14488bd10(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
