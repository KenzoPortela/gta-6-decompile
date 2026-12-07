#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_146380040 FD_SLOTS_class_14637ff80
struct class_146380040_vtbl { FD_SLOTS_class_146380040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380040_vtbl) == 32, "");
#define FD_FIELDS_class_146380040 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint64_t f0x40_64;
struct class_146380040 { union { struct class_146380040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380040 
#ifdef __cplusplus
struct class_146380040 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380040) == 72, "");

struct class_1463800e0;

extern const uint8_t g_1463800e0[];


#ifdef __cplusplus
}
#endif
