#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c460 FD_SLOTS_class_14655c360
struct class_14655c460_vtbl { FD_SLOTS_class_14655c460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c460_vtbl) == 16, "");
#define FD_FIELDS_class_14655c460 FD_FIELDS_class_14655c360 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint64_t f0x34_64; \
    uint16_t f0x3c_16; \
    uint8_t _pad_0x3e[2];
struct class_14655c460 { union { struct class_14655c460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c460 
#ifdef __cplusplus
struct class_14655c460 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c460) == 64, "");

struct class_14655c460;

struct class_14655c460 *sub_143e529f0(void);

#ifdef __cplusplus
}
#endif
