#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"

#define FD_SLOTS_class_1463f1cf0 FD_SLOTS_class_1463f1c90
struct class_1463f1cf0_vtbl { FD_SLOTS_class_1463f1cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cf0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f1cf0 FD_FIELDS_class_1463f1c90 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1463f1cf0 { union { struct class_1463f1cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1cf0 
#ifdef __cplusplus
struct class_1463f1cf0 * ctor(); struct class_1463f1cf0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cf0) == 40, "");

struct class_1463f1cf0;

void sub_143304cb0(uint64_t a1, struct class_1463f1cf0 *a2);

#ifdef __cplusplus
}
#endif
