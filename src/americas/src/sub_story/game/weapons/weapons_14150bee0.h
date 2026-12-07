#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647d700 FD_SLOTS_class_14647b600
struct class_14647d700_vtbl { FD_SLOTS_class_14647d700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d700_vtbl) == 56, "");
#define FD_SLOTS_class_146483a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146483a50_vtbl { FD_SLOTS_class_146483a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483a50_vtbl) == 48, "");
#define FD_FIELDS_class_14647d700 FD_FIELDS_class_14647b600 \
    union { uint64_t f0x20_64; struct class_146483a50 *f0x20_p; }; \
    union { uint64_t f0x28_64; struct class_1463cbb20 *f0x28_p; }; \
    uint64_t f0x30_64;
struct class_14647d700 { union { struct class_14647d700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d700 
#ifdef __cplusplus
struct class_14647d700 * ctor(struct class_146483a50 *a2, uint64_t a3); struct class_14647d700 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d700) == 56, "");
#define FD_FIELDS_class_146483a50
struct class_146483a50 { union { struct class_146483a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483a50 
#ifdef __cplusplus
struct class_14647d700 * vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483a50) == 8, "");
#define s_14150bee0_32 class_146628a10
#define s_14150bfd0_32 class_146628a10

struct class_14647d700;
struct class_146483a50;

extern const uint8_t g_14647d700[];

void sub_14150bfd0(void *a1);

#ifdef __cplusplus
}
#endif
