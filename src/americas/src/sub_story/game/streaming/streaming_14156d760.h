#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_14647d640 FD_SLOTS_class_14647b600
struct class_14647d640_vtbl { FD_SLOTS_class_14647d640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d640_vtbl) == 56, "");
#define FD_FIELDS_class_14647d640 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[4]; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14647d640 { union { struct class_14647d640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d640 
#ifdef __cplusplus
struct class_14647d640 * ctor_2(uint64_t a2); struct class_14647d640 * vf3(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d640) == 48, "");
#define s_14156d760_32 class_146628a10

struct class_14647d640;

extern const uint8_t g_14647d640[];


#ifdef __cplusplus
}
#endif
