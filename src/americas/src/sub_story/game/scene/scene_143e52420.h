#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c4a0 FD_SLOTS_class_14655c360
struct class_14655c4a0_vtbl { FD_SLOTS_class_14655c4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4a0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c4a0 FD_FIELDS_class_14655c360 \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_14655c4a0 { union { struct class_14655c4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c4a0 
#ifdef __cplusplus
struct class_14655c4a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4a0) == 48, "");

struct class_14655c4a0;

extern const uint8_t g_14655c4a0[];

struct class_14655c4a0 *sub_143e52420(void);
void sub_143e52450(uint64_t a1, struct class_14655c4a0 *a2);

#ifdef __cplusplus
}
#endif
