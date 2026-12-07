#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c490 FD_SLOTS_class_14655c360
struct class_14655c490_vtbl { FD_SLOTS_class_14655c490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c490_vtbl) == 16, "");
#define FD_FIELDS_class_14655c490 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[48];
struct class_14655c490 { union { struct class_14655c490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c490 
#ifdef __cplusplus
struct class_14655c490 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c490) == 80, "");

struct class_14655c490;

extern const uint8_t g_14655c490[];

struct class_14655c490 *sub_143e524a0(void);
void sub_143e524d0(uint64_t a1, struct class_14655c490 *a2);

#ifdef __cplusplus
}
#endif
