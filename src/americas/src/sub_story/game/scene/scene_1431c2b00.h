#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"

#define FD_SLOTS_class_1463d3790 FD_SLOTS_class_1463d3710
struct class_1463d3790_vtbl { FD_SLOTS_class_1463d3790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3790_vtbl) == 56, "");
#define FD_FIELDS_class_1463d3790 FD_FIELDS_class_1463d3710 \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_1463d3560 *f0x20_p; }; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;
struct class_1463d3790 { union { struct class_1463d3790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3790 
#ifdef __cplusplus
struct class_1463d3790 * ctor(); struct class_1463d3790 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3790) == 64, "");

struct class_1463d5d60;

extern const uint8_t g_1463d5d60[];

struct class_1463d5d60 *sub_1431c2b00(void);

#ifdef __cplusplus
}
#endif
