#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

#define FD_SLOTS_class_1466408c0 FD_SLOTS_class_146640800
struct class_1466408c0_vtbl { FD_SLOTS_class_1466408c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466408c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466408c0 FD_FIELDS_class_146640800 \
    uint8_t _pad_0x35[3]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1466408c0 { union { struct class_1466408c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466408c0 
#ifdef __cplusplus
struct class_1465b0660 * vf2(); struct class_1466408c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466408c0) == 64, "");

struct class_1466408c0;

struct class_1466408c0 *sub_144618a80(void);

#ifdef __cplusplus
}
#endif
