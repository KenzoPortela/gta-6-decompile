#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c3f0 FD_SLOTS_class_14655c360
struct class_14655c3f0_vtbl { FD_SLOTS_class_14655c3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3f0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c3f0 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8];
struct class_14655c3f0 { union { struct class_14655c3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c3f0 
#ifdef __cplusplus
struct class_14655c3f0 * ctor(); struct class_14655c3f0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3f0) == 64, "");

struct class_14655c3f0;

extern const uint8_t g_14655c3f0[];

struct class_14655c3f0 *sub_141246d50(void);

#ifdef __cplusplus
}
#endif
