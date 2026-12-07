#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cc90 FD_SLOTS_class_14655c360
struct class_14655cc90_vtbl { FD_SLOTS_class_14655cc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc90_vtbl) == 16, "");
#define FD_FIELDS_class_14655cc90 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[16];
struct class_14655cc90 { union { struct class_14655cc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cc90 
#ifdef __cplusplus
struct class_14655cc90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cc90) == 64, "");

struct class_14655cc90;

extern const uint8_t g_14655cc90[];

struct class_14655cc90 *sub_143e52c40(void);

#ifdef __cplusplus
}
#endif
