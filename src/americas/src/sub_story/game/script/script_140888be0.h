#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_1466a5770 FD_SLOTS_class_14647b600
struct class_1466a5770_vtbl { FD_SLOTS_class_1466a5770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5770_vtbl) == 56, "");
#define FD_FIELDS_class_1466a5770 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[128]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[20]; \
    uint64_t f0xb8_64;  \
    uint8_t _pad_0xc0[16]; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32;
struct class_1466a5770 { union { struct class_1466a5770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5770 
#ifdef __cplusplus
struct class_1466a5770 * ctor(uint64_t a2); struct class_1466a5770 * vf3(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3); uint64_t vf6(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5770) == 228, "");

struct class_1466a5770;


#ifdef __cplusplus
}
#endif
