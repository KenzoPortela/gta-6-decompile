#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_1420140f0_32 s_14053e560_0

#define FD_SLOTS_class_1463f0d00 FD_SLOTS_class_1463f0c80
struct class_1463f0d00_vtbl { FD_SLOTS_class_1463f0d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0d00_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0d00 FD_FIELDS_class_1463f0c80 \
    uint8_t _pad_0x49[7];
struct class_1463f0d00 { union { struct class_1463f0d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0d00 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f0d00 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0d00) == 80, "");

struct class_1463f0d00;


#ifdef __cplusplus
}
#endif
