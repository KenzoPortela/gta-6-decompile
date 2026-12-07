#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_140c67ea0_0 s_140003fc0_0

#define FD_SLOTS_class_14647d770 FD_SLOTS_class_14647b600
struct class_14647d770_vtbl { FD_SLOTS_class_14647d770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d770_vtbl) == 56, "");
#define FD_FIELDS_class_14647d770 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;
struct class_14647d770 { union { struct class_14647d770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d770 
#ifdef __cplusplus
struct class_14647d770 * ctor(uint64_t a2); struct class_14647d770 * vf3(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d770) == 48, "");

struct class_14647d770;
struct s_140003fc0_0;

uint64_t sub_140c67e90(struct class_14647d770 *a1);
struct s_140c67ea0_0 *sub_140c67ea0(struct s_140c67ea0_0 *a1);

#ifdef __cplusplus
}
#endif
