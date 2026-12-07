#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"

#define FD_SLOTS_class_14655c4c0 FD_SLOTS_class_14655c360
struct class_14655c4c0_vtbl { FD_SLOTS_class_14655c4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4c0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c4c0 FD_FIELDS_class_14655c360 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint64_t f0x3c_64; \
    uint8_t _pad_0x44[12];
struct class_14655c4c0 { union { struct class_14655c4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c4c0 
#ifdef __cplusplus
struct class_14655c4c0 * ctor(); struct class_14655c4c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c4c0) == 80, "");

struct class_14655c4c0;

struct class_14655c4c0 *sub_143e521f0(void);

#ifdef __cplusplus
}
#endif
