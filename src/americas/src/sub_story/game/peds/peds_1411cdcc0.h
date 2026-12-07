#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c520 FD_SLOTS_class_14655c360
struct class_14655c520_vtbl { FD_SLOTS_class_14655c520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c520_vtbl) == 16, "");
#define FD_FIELDS_class_14655c520 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[28]; \
    uint64_t f0x4c_64; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[11];
struct class_14655c520 { union { struct class_14655c520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c520 
#ifdef __cplusplus
struct class_14655c520 * ctor(); struct class_14655c520 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c520) == 96, "");

struct class_14655c520;

extern const uint8_t g_14655c520[];

struct class_14655c520 *sub_1411cdcc0(void);

#ifdef __cplusplus
}
#endif
