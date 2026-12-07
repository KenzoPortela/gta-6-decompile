#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"

#define FD_SLOTS_class_14639f840 FD_SLOTS_class_1463a0030
struct class_14639f840_vtbl { FD_SLOTS_class_14639f840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f840_vtbl) == 232, "");
#define FD_FIELDS_class_14639f840 FD_FIELDS_class_1463a0030
struct class_14639f840 { union { struct class_14639f840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f840 
#ifdef __cplusplus
struct class_14639f840 * ctor(struct class_1463aad40 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f840) == 64, "");

struct class_14639f840;
struct class_1463aad40;
struct class_14659e650;

extern const uint8_t g_14639f840[];
extern uint64_t g_146a63480;

struct class_14659e650 *class_1463aad40__vf2(void);

#ifdef __cplusplus
}
#endif
