#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"

#define FD_SLOTS_class_146476b40 FD_SLOTS_class_14647b600
struct class_146476b40_vtbl { FD_SLOTS_class_146476b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476b40_vtbl) == 56, "");
#define FD_FIELDS_class_146476b40 FD_FIELDS_class_14647b600 \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32;
struct class_146476b40 { union { struct class_146476b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476b40 
#ifdef __cplusplus
struct class_146476b40 * ctor_2(uint64_t a2); struct class_146476b40 * vf3(uint32_t a2); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476b40) == 52, "");
#define s_141208d80_32 class_146628a10

struct class_146476b40;

extern const uint8_t g_146476b40[];


#ifdef __cplusplus
}
#endif
