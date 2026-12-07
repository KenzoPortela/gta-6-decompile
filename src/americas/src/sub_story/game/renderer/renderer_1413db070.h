#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"

#define FD_SLOTS_class_14655c5e0 FD_SLOTS_class_1461ce4c8
struct class_14655c5e0_vtbl { FD_SLOTS_class_14655c5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c5e0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c5e0 FD_FIELDS_class_1461ce4c8 \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[4];
struct class_14655c5e0 { union { struct class_14655c5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c5e0 
#ifdef __cplusplus
struct class_14655c5e0 * ctor(); struct class_14655c5e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c5e0) == 184, "");

struct class_14655c888;

extern const uint8_t g_14655c888[];

struct class_14655c888 *sub_1413db070(void);

#ifdef __cplusplus
}
#endif
