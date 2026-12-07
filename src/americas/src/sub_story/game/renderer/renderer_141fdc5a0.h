#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_146383270 FD_SLOTS_class_14637ff80
struct class_146383270_vtbl { FD_SLOTS_class_146383270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383270_vtbl) == 32, "");
#define FD_FIELDS_class_146383270 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_146383270 { union { struct class_146383270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383270) == 80, "");

struct class_146383270;

struct class_146383270 *sub_141fdc5a0(void);

#ifdef __cplusplus
}
#endif
