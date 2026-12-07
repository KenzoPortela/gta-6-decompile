#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec230.h"

#define FD_SLOTS_class_1461b17c0 FD_SLOTS_class_1461b17f0
struct class_1461b17c0_vtbl { FD_SLOTS_class_1461b17c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b17c0_vtbl) == 48, "");
#define FD_FIELDS_class_1461b17c0 FD_FIELDS_class_1461b17f0
struct class_1461b17c0 { union { struct class_1461b17c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b17c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b17c0) == 40, "");

struct class_1461b17c0;

extern const uint8_t g_1461b17c0[];

struct class_1461b17c0 *sub_141f6ad00(void);

#ifdef __cplusplus
}
#endif
