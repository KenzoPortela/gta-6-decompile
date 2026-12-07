#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c510 FD_SLOTS_class_14655c360
struct class_14655c510_vtbl { FD_SLOTS_class_14655c510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c510_vtbl) == 16, "");
#define FD_FIELDS_class_14655c510 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_14655c510 { union { struct class_14655c510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c510 
#ifdef __cplusplus
struct class_14655c510 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c510) == 48, "");

struct class_14655c510;

extern const uint8_t g_14655c510[];

struct class_14655c510 *sub_1414d4860(void);

#ifdef __cplusplus
}
#endif
