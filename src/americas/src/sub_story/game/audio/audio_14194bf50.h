#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"

#define FD_SLOTS_class_14639dcb0 FD_SLOTS_class_14639b640
struct class_14639dcb0_vtbl { FD_SLOTS_class_14639dcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639dcb0_vtbl) == 48, "");
#define FD_FIELDS_class_14639dcb0 FD_FIELDS_class_14639b640 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14639dcb0 { union { struct class_14639dcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639dcb0 
#ifdef __cplusplus
struct class_14639dcb0 * ctor(); struct class_14639dcb0 * ctor_2(void *a2); struct class_14639dcb0 * deleting_dtor(uint32_t a2); struct class_14639dcb0 * vf4(); struct class_14639dce0 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639dcb0) == 32, "");

struct class_14639dcb0;

extern const uint8_t g_14639dcb0[];

struct class_14639dcb0 *sub_14194bf50(void);

#ifdef __cplusplus
}
#endif
