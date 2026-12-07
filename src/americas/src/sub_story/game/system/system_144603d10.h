#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"

#define FD_SLOTS_class_146645e00 FD_SLOTS_class_146645dc0
struct class_146645e00_vtbl { FD_SLOTS_class_146645e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645e00_vtbl) == 24, "");
#define FD_FIELDS_class_146645e00 FD_FIELDS_class_146645dc0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146645e00 { union { struct class_146645e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645e00 
#ifdef __cplusplus
struct class_1465b8300 * vf1(); struct class_146645e00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645e00) == 32, "");

struct class_146645e00;

struct class_146645e00 *sub_144603d10(void);

#ifdef __cplusplus
}
#endif
