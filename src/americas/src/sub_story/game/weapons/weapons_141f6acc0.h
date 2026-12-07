#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ebef0.h"

#define FD_SLOTS_class_1461b1820 FD_SLOTS_class_1461b1850
struct class_1461b1820_vtbl { FD_SLOTS_class_1461b1820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1820_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1820 FD_FIELDS_class_1461b1850
struct class_1461b1820 { union { struct class_1461b1820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1820) == 40, "");

struct class_1461b1820;

extern const uint8_t g_1461b1820[];

struct class_1461b1820 *sub_141f6acc0(void);

#ifdef __cplusplus
}
#endif
