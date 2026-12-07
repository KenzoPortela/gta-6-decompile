#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655ccd0 FD_SLOTS_class_14655c360
struct class_14655ccd0_vtbl { FD_SLOTS_class_14655ccd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ccd0_vtbl) == 16, "");
#define FD_FIELDS_class_14655ccd0 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_14655ccd0 { union { struct class_14655ccd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ccd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ccd0) == 48, "");

struct class_14655ccd0;

extern const uint8_t g_14655ccd0[];

struct class_14655ccd0 *sub_14209f9f0(void);

#ifdef __cplusplus
}
#endif
