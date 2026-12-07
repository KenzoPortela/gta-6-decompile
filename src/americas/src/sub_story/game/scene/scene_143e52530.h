#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cd10 FD_SLOTS_class_14655c360
struct class_14655cd10_vtbl { FD_SLOTS_class_14655cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd10_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd10 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_14655cd10 { union { struct class_14655cd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd10) == 48, "");

struct class_14655cd10;

extern const uint8_t g_14655cd10[];

struct class_14655cd10 *sub_143e52530(void);
void sub_143e52570(uint64_t a1, struct class_14655cd10 *a2);

#ifdef __cplusplus
}
#endif
