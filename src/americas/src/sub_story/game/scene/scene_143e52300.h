#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655cd20 FD_SLOTS_class_14655c360
struct class_14655cd20_vtbl { FD_SLOTS_class_14655cd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd20_vtbl) == 16, "");
#define FD_FIELDS_class_14655cd20 FD_FIELDS_class_14655c360 \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24];
struct class_14655cd20 { union { struct class_14655cd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cd20 
#ifdef __cplusplus
struct class_14655cd20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cd20) == 64, "");

struct class_14655cd20;

extern const uint8_t g_14655cd20[];

struct class_14655cd20 *sub_143e52300(void);
void sub_143e52340(uint64_t a1, struct class_14655cd20 *a2);

#ifdef __cplusplus
}
#endif
