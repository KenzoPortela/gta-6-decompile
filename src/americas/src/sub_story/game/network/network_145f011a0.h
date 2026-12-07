#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146632ec0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146632ec0_vtbl { FD_SLOTS_class_146632ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632ec0_vtbl) == 32, "");
#define FD_FIELDS_class_146632ec0 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;
struct class_146632ec0 { union { struct class_146632ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632ec0) == 56, "");

struct class_146632ec0;

struct class_146632ec0 *class_146632ec0__deleting_dtor(struct class_146632ec0 *self, uint32_t a2);

#ifdef __cplusplus
}
#endif
