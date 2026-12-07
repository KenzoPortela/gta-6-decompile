#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a7660 FD_SLOTS_class_1461a2120 \
    fn_t vf64; \
    fn_t vf65;
struct class_1461a7660_vtbl { FD_SLOTS_class_1461a7660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7660_vtbl) == 528, "");
#define FD_FIELDS_class_1461a7660 FD_FIELDS_class_1461a2120
struct class_1461a7660 { union { struct class_1461a7660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a7660 
#ifdef __cplusplus
int8_t vf3(void *a2); uint64_t sub_1416d5d30(); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7660) == 376, "");

struct class_1461a7660;

extern const uint8_t g_1461a7660[];
extern const uint8_t g_1461a7870[];
extern const uint8_t g_1461a7880[];
extern const uint8_t g_1461a7890[];
extern const uint8_t g_1461a78a0[];
extern const uint8_t g_1461a78b0[];

struct class_1461a7660 *sub_140fde7d0(void);

#ifdef __cplusplus
}
#endif
