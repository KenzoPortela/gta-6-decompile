#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2b10 FD_SLOTS_class_1465a28e0
struct class_1465a2b10_vtbl { FD_SLOTS_class_1465a2b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2b10_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2b10 FD_FIELDS_class_1465a28e0 \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;
struct class_1465a2b10 { union { struct class_1465a2b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2b10 
#ifdef __cplusplus
struct class_1465a2b10 * ctor(); struct class_1465a2b10 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2b10) == 48, "");

struct class_1465a2b10;

struct class_1465a2b10 *sub_144088ae0(void);

#ifdef __cplusplus
}
#endif
