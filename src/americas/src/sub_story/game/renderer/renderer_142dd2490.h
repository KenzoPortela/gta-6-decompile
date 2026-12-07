#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"

#define FD_SLOTS_class_1463800c0 FD_SLOTS_class_146380040
struct class_1463800c0_vtbl { FD_SLOTS_class_1463800c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463800c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463800c0 FD_FIELDS_class_146380040 \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8];
struct class_1463800c0 { union { struct class_1463800c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463800c0 
#ifdef __cplusplus
struct class_1463800c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463800c0) == 96, "");

struct class_1463800c0;

struct class_1463800c0 *sub_142dd2490(void);

#ifdef __cplusplus
}
#endif
