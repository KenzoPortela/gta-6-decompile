#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647b580 FD_SLOTS_class_14647b600
struct class_14647b580_vtbl { FD_SLOTS_class_14647b580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b580_vtbl) == 56, "");
#define FD_SLOTS_class_146482fa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146482fa0_vtbl { FD_SLOTS_class_146482fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482fa0_vtbl) == 48, "");
#define FD_FIELDS_class_14647b580 FD_FIELDS_class_14647b600 \
    union { uint64_t f0x20_64; struct class_146482fa0 *f0x20_p; }; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_14647b580 { union { struct class_14647b580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b580 
#ifdef __cplusplus
struct class_14647b580 * ctor(uint64_t a2, struct class_146482fa0 *a3); struct class_14647b580 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b580) == 56, "");
#define FD_FIELDS_class_146482fa0
struct class_146482fa0 { union { struct class_146482fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482fa0 
#ifdef __cplusplus
struct class_14647b580 * vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146482fa0) == 8, "");
#define s_14104b670_32 class_146628a10

struct class_14647b580;
struct class_146482fa0;

extern const uint8_t g_14647b580[];


#ifdef __cplusplus
}
#endif
