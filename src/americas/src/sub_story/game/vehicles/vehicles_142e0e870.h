#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"

#define FD_SLOTS_class_146384c20 FD_SLOTS_class_146384ba0
struct class_146384c20_vtbl { FD_SLOTS_class_146384c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384c20_vtbl) == 56, "");
#define FD_FIELDS_class_146384c20 FD_FIELDS_class_146384ba0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146384c20 { union { struct class_146384c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384c20 
#ifdef __cplusplus
struct class_146384c20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384c20) == 32, "");

struct class_146384c20;

struct class_146384c20 *sub_142e0e870(void);

#ifdef __cplusplus
}
#endif
