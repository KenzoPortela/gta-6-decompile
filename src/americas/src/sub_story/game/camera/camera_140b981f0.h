#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#define s_140b98230_1 s_14001b020_1

#define FD_SLOTS_class_1465e20d0 FD_SLOTS_class_1465e1f90 \
    fn_t vf20__purecall; \
    fn_t vf21;
struct class_1465e20d0_vtbl { FD_SLOTS_class_1465e20d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e20d0_vtbl) == 176, "");
#define FD_FIELDS_class_1465e20d0 FD_FIELDS_class_1465e1f90 \
    uint64_t f0x28_64;
struct class_1465e20d0 { union { struct class_1465e20d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e20d0 
#ifdef __cplusplus
struct class_1465e20d0 * ctor(struct s_14001b020_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e20d0) == 48, "");

struct class_1465e2b80;
struct s_14001b020_1;


#ifdef __cplusplus
}
#endif
