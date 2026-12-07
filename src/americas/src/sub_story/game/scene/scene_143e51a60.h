#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"

#define FD_SLOTS_class_14655c5f0 FD_SLOTS_class_14655c5e0
struct class_14655c5f0_vtbl { FD_SLOTS_class_14655c5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c5f0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c5f0 FD_FIELDS_class_14655c5e0 \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_14655c5f0 { union { struct class_14655c5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c5f0 
#ifdef __cplusplus
struct class_14655c5f0 * ctor(); struct class_14655c5f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c5f0) == 192, "");

struct class_14655c5f0;

struct class_14655c5f0 *sub_143e51a60(void);

#ifdef __cplusplus
}
#endif
