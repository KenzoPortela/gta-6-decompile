#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cdc0 FD_SLOTS_class_14655c360
struct class_14655cdc0_vtbl { FD_SLOTS_class_14655cdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cdc0_vtbl) == 16, "");
#define FD_FIELDS_class_14655cdc0 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8];
struct class_14655cdc0 { union { struct class_14655cdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cdc0 
#ifdef __cplusplus
struct class_14655cdc0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cdc0) == 64, "");

struct class_14655cdc0;

extern const uint8_t g_14655cdc0[];

struct class_14655cdc0 *sub_143e51ce0(void);

#ifdef __cplusplus
}
#endif
