#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"

#define FD_SLOTS_class_146645e80 FD_SLOTS_class_146645dc0
struct class_146645e80_vtbl { FD_SLOTS_class_146645e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645e80_vtbl) == 24, "");
#define FD_FIELDS_class_146645e80 FD_FIELDS_class_146645dc0 \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146645e80 { union { struct class_146645e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645e80 
#ifdef __cplusplus
struct class_1465b8500 * vf1(); struct class_146645e80 * ctor(); struct class_146645e80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645e80) == 32, "");

struct class_146645e80;

struct class_146645e80 *sub_144603be0(void);

#ifdef __cplusplus
}
#endif
