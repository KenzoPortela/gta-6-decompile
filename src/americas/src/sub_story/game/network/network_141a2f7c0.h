#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c400 FD_SLOTS_class_14655c360
struct class_14655c400_vtbl { FD_SLOTS_class_14655c400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c400_vtbl) == 16, "");
#define FD_FIELDS_class_14655c400 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14655c400 { union { struct class_14655c400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c400 
#ifdef __cplusplus
struct class_14655c400 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c400) == 48, "");

struct class_14655c400;

extern const uint8_t g_14655c400[];

struct class_14655c400 *sub_141a2f7c0(void);

#ifdef __cplusplus
}
#endif
