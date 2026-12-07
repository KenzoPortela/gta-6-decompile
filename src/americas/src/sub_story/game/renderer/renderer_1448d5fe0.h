#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668c600 FD_SLOTS_class_14671b360
struct class_14668c600_vtbl { FD_SLOTS_class_14668c600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c600_vtbl) == 40, "");
#define FD_FIELDS_class_14668c600 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_14668c600 { union { struct class_14668c600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c600 
#ifdef __cplusplus
struct class_14668c600 * ctor(); struct class_14668c600 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c600) == 64, "");

struct class_14668c600;

struct class_14668c600 *sub_1448d5fe0(void);

#ifdef __cplusplus
}
#endif
