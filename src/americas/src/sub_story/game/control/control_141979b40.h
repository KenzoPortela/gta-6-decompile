#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_141979c20_32 s_140001440_32

#define FD_SLOTS_class_1465cab00 FD_SLOTS_class_14647b600
struct class_1465cab00_vtbl { FD_SLOTS_class_1465cab00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab00_vtbl) == 56, "");
#define FD_FIELDS_class_1465cab00 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[160]; \
    uint8_t f0xc0_8;
struct class_1465cab00 { union { struct class_1465cab00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cab00 
#ifdef __cplusplus
struct class_1465cab00 * ctor_2(uint64_t a2); struct class_1465cab00 * vf3(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab00) == 193, "");
#define s_141979b40_32 class_146628a10

struct class_1465cab00;

extern const uint8_t g_1465cab00[];


#ifdef __cplusplus
}
#endif
