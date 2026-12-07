#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"

#define FD_SLOTS_class_1463800e0 FD_SLOTS_class_146380040
struct class_1463800e0_vtbl { FD_SLOTS_class_1463800e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463800e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463800e0 FD_FIELDS_class_146380040 \
    uint8_t _pad_0x48[8]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1463800e0 { union { struct class_1463800e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463800e0 
#ifdef __cplusplus
struct class_1463800e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463800e0) == 96, "");

struct class_1463800e0;

struct class_1463800e0 *sub_142dd23b0(void);

#ifdef __cplusplus
}
#endif
