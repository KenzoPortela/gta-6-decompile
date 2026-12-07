#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1415a37d0.h"

#define FD_SLOTS_class_14652b738 FD_SLOTS_class_1465298a0
struct class_14652b738_vtbl { FD_SLOTS_class_14652b738 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b738_vtbl) == 16, "");
#define FD_FIELDS_class_14652b738 FD_FIELDS_class_1465298a0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14652b738 { union { struct class_14652b738_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b738 
#ifdef __cplusplus
struct class_14652b738 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652b738) == 24, "");

struct class_14652b738;

struct class_14652b738 *sub_143b1c900(void);

#ifdef __cplusplus
}
#endif
