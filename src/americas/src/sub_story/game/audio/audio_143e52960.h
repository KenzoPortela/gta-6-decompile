#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c470 FD_SLOTS_class_14655c360
struct class_14655c470_vtbl { FD_SLOTS_class_14655c470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c470_vtbl) == 16, "");
#define FD_FIELDS_class_14655c470 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[48];
struct class_14655c470 { union { struct class_14655c470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c470 
#ifdef __cplusplus
struct class_14655c470 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c470) == 80, "");

struct class_14655c470;

extern const uint8_t g_14655c470[];

struct class_14655c470 *sub_143e52960(void);
void sub_143e52990(uint64_t a1, struct class_14655c470 *a2);

#ifdef __cplusplus
}
#endif
