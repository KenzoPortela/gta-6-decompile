#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#define s_140137840_32 s_140087040_38

#define FD_SLOTS_class_14659e700 FD_SLOTS_class_14659e690
struct class_14659e700_vtbl { FD_SLOTS_class_14659e700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e700_vtbl) == 48, "");
#define FD_FIELDS_class_14659e700 FD_FIELDS_class_14659e690 \
    uint64_t f0x10_64;
struct class_14659e700 { union { struct class_14659e700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e700 
#ifdef __cplusplus
struct class_14659e700 * ctor(struct s_14005bce0_43 *a2); struct class_14659e700 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1420ac830_0 *a2, void *a3); uint64_t vf2(struct s_1411cc480_1 *a2, void *a3); uint64_t vf3(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e700) == 24, "");

struct class_14659e700;

extern const uint8_t g_1467625ac[];

uint64_t class_14659e700__vf5(struct class_14659e700 *self);

#ifdef __cplusplus
}
#endif
