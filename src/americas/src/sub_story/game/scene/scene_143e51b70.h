#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c540 FD_SLOTS_class_14655c360
struct class_14655c540_vtbl { FD_SLOTS_class_14655c540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c540_vtbl) == 16, "");
#define FD_FIELDS_class_14655c540 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_14655c540 { union { struct class_14655c540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c540 
#ifdef __cplusplus
struct class_14655c540 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c540) == 48, "");

struct class_14655c540;

extern const uint8_t g_14655c540[];

struct class_14655c540 *sub_143e51b70(void);
void sub_143e51ba0(uint64_t a1, struct class_14655c540 *a2);

#ifdef __cplusplus
}
#endif
