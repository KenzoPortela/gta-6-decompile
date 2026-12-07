#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd780.h"

#define FD_SLOTS_class_146622f98 FD_SLOTS_class_1463803d0
struct class_146622f98_vtbl { FD_SLOTS_class_146622f98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622f98_vtbl) == 16, "");
#define FD_FIELDS_class_146622f98 FD_FIELDS_class_1463803d0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146622f98 { union { struct class_146622f98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622f98 
#ifdef __cplusplus
struct class_146622f98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622f98) == 24, "");

struct class_146622f98;

struct class_146622f98 *sub_142dcd7e0(void);

#ifdef __cplusplus
}
#endif
