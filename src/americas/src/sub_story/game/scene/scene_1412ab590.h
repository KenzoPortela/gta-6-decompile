#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c530 FD_SLOTS_class_14655c360
struct class_14655c530_vtbl { FD_SLOTS_class_14655c530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c530_vtbl) == 16, "");
#define FD_FIELDS_class_14655c530 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[15];
struct class_14655c530 { union { struct class_14655c530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c530 
#ifdef __cplusplus
struct class_14655c530 * ctor(); struct class_14655c530 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c530) == 64, "");

struct class_14655c530;

extern const uint8_t g_14655c530[];

struct class_14655c530 *sub_1412ab590(void);

#ifdef __cplusplus
}
#endif
