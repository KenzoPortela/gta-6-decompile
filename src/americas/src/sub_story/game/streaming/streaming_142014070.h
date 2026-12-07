#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_142014070_32 s_140647330_36

#define FD_SLOTS_class_1463f0e80 FD_SLOTS_class_1463f0c80
struct class_1463f0e80_vtbl { FD_SLOTS_class_1463f0e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0e80_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0e80 FD_FIELDS_class_1463f0c80 \
    uint8_t _pad_0x49[7];
struct class_1463f0e80 { union { struct class_1463f0e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0e80 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f0e80 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0e80) == 80, "");

struct class_1463f0e80;


#ifdef __cplusplus
}
#endif
