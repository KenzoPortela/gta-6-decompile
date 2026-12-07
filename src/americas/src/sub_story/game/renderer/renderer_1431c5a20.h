#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"

#define FD_SLOTS_class_1463d3810 FD_SLOTS_class_1463d3710
struct class_1463d3810_vtbl { FD_SLOTS_class_1463d3810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3810_vtbl) == 56, "");
#define FD_FIELDS_class_1463d3810 FD_FIELDS_class_1463d3710 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_1463d3810 { union { struct class_1463d3810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3810 
#ifdef __cplusplus
struct class_1463d3810 * ctor(); struct class_1463d3810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3810) == 32, "");

struct class_1463d3810;

struct class_1463d3810 *sub_1431c5a20(void);

#ifdef __cplusplus
}
#endif
