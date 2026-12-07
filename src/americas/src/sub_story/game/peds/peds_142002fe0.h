#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_142002fe0_32 s_1400016d0_33

#define FD_SLOTS_class_1463d6000 FD_SLOTS_class_1463d6080
struct class_1463d6000_vtbl { FD_SLOTS_class_1463d6000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6000_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6000 FD_FIELDS_class_1463d6080 \
    uint8_t f0x18_8;
struct class_1463d6000 { union { struct class_1463d6000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6000 
#ifdef __cplusplus
struct class_1463d6000 * ctor(struct class_1463d8b90 *a2, uint64_t a3); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6000) == 25, "");

struct class_1463d6000;


#ifdef __cplusplus
}
#endif
