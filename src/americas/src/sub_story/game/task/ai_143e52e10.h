#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c3c0 FD_SLOTS_class_14655c360
struct class_14655c3c0_vtbl { FD_SLOTS_class_14655c3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3c0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c3c0 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[24]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8];
struct class_14655c3c0 { union { struct class_14655c3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c3c0 
#ifdef __cplusplus
struct class_14655c3c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3c0) == 96, "");

struct class_14655c3c0;

struct class_14655c3c0 *sub_143e52e10(void);

#ifdef __cplusplus
}
#endif
