#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"

#define FD_SLOTS_class_1463d37d0 FD_SLOTS_class_1463d3710
struct class_1463d37d0_vtbl { FD_SLOTS_class_1463d37d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d37d0_vtbl) == 56, "");
#define FD_FIELDS_class_1463d37d0 FD_FIELDS_class_1463d3710 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1463d37d0 { union { struct class_1463d37d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d37d0 
#ifdef __cplusplus
struct class_1463d37d0 * ctor(); struct class_1463d37d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d37d0) == 48, "");

struct class_1463d37d0;

struct class_1463d37d0 *sub_1431c5a80(void);

#ifdef __cplusplus
}
#endif
