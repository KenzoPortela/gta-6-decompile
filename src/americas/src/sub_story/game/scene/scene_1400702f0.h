#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647b780 FD_SLOTS_class_14647b600
struct class_14647b780_vtbl { FD_SLOTS_class_14647b780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b780_vtbl) == 56, "");
#define FD_FIELDS_class_14647b780 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint8_t f0x40_8;
struct class_14647b780 { union { struct class_14647b780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b780 
#ifdef __cplusplus
struct class_14647b780 * ctor_2(struct class_14647b750 *a2, uint64_t a3); struct class_14647b780 * vf3(uint32_t a2); void ctor(); void vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b780) == 65, "");
#define s_1400702f0_1 class_14647b780

struct class_14647b780;

void sub_1400702f0(void *a1, struct class_14647b780 *a2);

#ifdef __cplusplus
}
#endif
