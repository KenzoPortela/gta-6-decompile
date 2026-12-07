#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"

#define FD_SLOTS_class_1461cc640 FD_SLOTS_class_1461cac40
struct class_1461cc640_vtbl { FD_SLOTS_class_1461cc640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc640_vtbl) == 96, "");
#define FD_FIELDS_class_1461cc640 FD_FIELDS_class_1461cac40 \
    uint8_t _pad_0x41[7];
struct class_1461cc640 { union { struct class_1461cc640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc640 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc640) == 72, "");

struct class_1461cc640;

extern const uint8_t g_1461cc640[];

struct class_1461cc640 *sub_142386c10(void);
void sub_142386c60(uint64_t a1, struct class_1461cc640 *a2);

#ifdef __cplusplus
}
#endif
