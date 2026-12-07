#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"

#define FD_SLOTS_class_146640860 FD_SLOTS_class_1466481a0
struct class_146640860_vtbl { FD_SLOTS_class_146640860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640860_vtbl) == 24, "");
#define FD_FIELDS_class_146640860 FD_FIELDS_class_1466481a0 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146640860 { union { struct class_146640860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640860 
#ifdef __cplusplus
struct class_1465b0980 * vf2(); struct class_146640860 * ctor(); struct class_146640860 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640860) == 80, "");

struct class_146640860;

struct class_146640860 *sub_144618ca0(void);

#ifdef __cplusplus
}
#endif
