#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"

#define FD_SLOTS_class_146693d50 FD_SLOTS_class_146690ec0
struct class_146693d50_vtbl { FD_SLOTS_class_146693d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d50_vtbl) == 40, "");
#define FD_FIELDS_class_146693d50 FD_FIELDS_class_146690ec0
struct class_146693d50 { union { struct class_146693d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693d50 
#ifdef __cplusplus
struct class_146693d50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693d50) == 312, "");

struct class_146693d50;

extern const uint8_t g_146693d50[];

struct class_146693d50 *sub_1448c8cf0(void);

#ifdef __cplusplus
}
#endif
