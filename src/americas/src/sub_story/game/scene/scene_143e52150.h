#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cd50 FD_SLOTS_class_14655c360
struct class_14655cd50_vtbl { FD_SLOTS_class_14655cd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd50_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd50 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[44];
struct class_14655cd50 { union { struct class_14655cd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd50) == 80, "");

struct class_14655cd50;

extern const uint8_t g_14655cd50[];

struct class_14655cd50 *sub_143e52150(void);

#ifdef __cplusplus
}
#endif
