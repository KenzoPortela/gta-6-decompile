#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd780.h"

#define FD_SLOTS_class_146622fa8 FD_SLOTS_class_1463803d0
struct class_146622fa8_vtbl { FD_SLOTS_class_146622fa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622fa8_vtbl) == 16, "");
#define FD_FIELDS_class_146622fa8 FD_FIELDS_class_1463803d0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146622fa8 { union { struct class_146622fa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622fa8 
#ifdef __cplusplus
struct class_146622fa8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622fa8) == 24, "");

struct class_146622fa8;

struct class_146622fa8 *sub_142dcd740(void);

#ifdef __cplusplus
}
#endif
