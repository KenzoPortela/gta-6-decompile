#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655ce00 FD_SLOTS_class_14655c360
struct class_14655ce00_vtbl { FD_SLOTS_class_14655ce00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce00_vtbl) == 16, "");
#define FD_FIELDS_class_14655ce00 FD_FIELDS_class_14655c360 \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14655ce00 { union { struct class_14655ce00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ce00 
#ifdef __cplusplus
struct class_14655ce00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655ce00) == 48, "");

struct class_14655ce00;

extern const uint8_t g_14655ce00[];

struct class_14655ce00 *sub_143e51ad0(void);

#ifdef __cplusplus
}
#endif
