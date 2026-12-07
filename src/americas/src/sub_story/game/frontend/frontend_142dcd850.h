#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd780.h"

#define FD_SLOTS_class_146622f88 FD_SLOTS_class_1463803d0
struct class_146622f88_vtbl { FD_SLOTS_class_146622f88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622f88_vtbl) == 16, "");
#define FD_FIELDS_class_146622f88 FD_FIELDS_class_1463803d0 \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146622f88 { union { struct class_146622f88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622f88 
#ifdef __cplusplus
struct class_146622f88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622f88) == 24, "");

struct class_146622f88;

struct class_146622f88 *sub_142dcd850(void);

#ifdef __cplusplus
}
#endif
