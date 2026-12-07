#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"

#define FD_SLOTS_class_1463ded60 FD_SLOTS_class_1463dd760
struct class_1463ded60_vtbl { FD_SLOTS_class_1463ded60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ded60_vtbl) == 168, "");
#define FD_FIELDS_class_1463ded60 FD_FIELDS_class_1463dd760 \
    uint8_t _pad_0x780[1840];
struct class_1463ded60 { union { struct class_1463ded60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ded60 
#ifdef __cplusplus
struct class_1463ded60 * ctor(uint64_t a2); uint64_t vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ded60) == 3760, "");

struct class_1463ded60;


#ifdef __cplusplus
}
#endif
