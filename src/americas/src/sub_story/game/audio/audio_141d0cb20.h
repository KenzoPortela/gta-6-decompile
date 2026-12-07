#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c480 FD_SLOTS_class_14655c360
struct class_14655c480_vtbl { FD_SLOTS_class_14655c480 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c480_vtbl) == 16, "");
#define FD_FIELDS_class_14655c480 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[64]; \
    uint16_t f0x60_16; \
    uint8_t _pad_0x62[2]; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[8];
struct class_14655c480 { union { struct class_14655c480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c480 
#ifdef __cplusplus
struct class_14655c480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c480) == 112, "");

struct class_14655c480;

extern const uint8_t g_14655c480[];


#ifdef __cplusplus
}
#endif
