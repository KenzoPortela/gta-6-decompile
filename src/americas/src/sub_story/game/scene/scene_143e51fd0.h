#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c4f0 FD_SLOTS_class_14655c360
struct class_14655c4f0_vtbl { FD_SLOTS_class_14655c4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4f0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c4f0 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8];
struct class_14655c4f0 { union { struct class_14655c4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c4f0 
#ifdef __cplusplus
struct class_14655c4f0 * ctor(); struct class_14655c4f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4f0) == 64, "");

struct class_14655c4f0;

struct class_14655c4f0 *sub_143e51fd0(void);

#ifdef __cplusplus
}
#endif
