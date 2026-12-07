#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146706740 FD_SLOTS_class_1463cd890
struct class_146706740_vtbl { FD_SLOTS_class_146706740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706740_vtbl) == 392, "");
#define FD_FIELDS_class_146706740 FD_FIELDS_class_1463cd890
struct class_146706740 { union { struct class_146706740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706740 
#ifdef __cplusplus
struct class_146706740 * ctor(uint64_t a2); struct class_146706740 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706740) == 152, "");

uint64_t sub_144c65b20(uint64_t a1);

#ifdef __cplusplus
}
#endif
