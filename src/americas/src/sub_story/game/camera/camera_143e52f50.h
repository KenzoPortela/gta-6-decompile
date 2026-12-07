#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c3b0 FD_SLOTS_class_14655c360
struct class_14655c3b0_vtbl { FD_SLOTS_class_14655c3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3b0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c3b0 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[48]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[4];
struct class_14655c3b0 { union { struct class_14655c3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c3b0 
#ifdef __cplusplus
struct class_14655c3b0 * ctor(); struct class_14655c3b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3b0) == 96, "");

struct class_14655c3b0;

struct class_14655c3b0 *sub_143e52f50(void);

#ifdef __cplusplus
}
#endif
