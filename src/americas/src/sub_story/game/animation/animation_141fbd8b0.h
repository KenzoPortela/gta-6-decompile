#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142a45490.h"

#define FD_SLOTS_class_14631a880 FD_SLOTS_class_14631a8c0
struct class_14631a880_vtbl { FD_SLOTS_class_14631a880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a880_vtbl) == 24, "");
#define FD_FIELDS_class_14631a880 FD_FIELDS_class_14631a8c0 \
    uint8_t _pad_0x35[3];
struct class_14631a880 { union { struct class_14631a880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a880 
#ifdef __cplusplus
struct class_14631a880 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a880) == 56, "");

struct class_14631a880;

extern const uint8_t g_14631a880[];
extern const uint8_t g_14631a8a0[];

struct class_14631a880 *sub_141fbd8b0(void);

#ifdef __cplusplus
}
#endif
