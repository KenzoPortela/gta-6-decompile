#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146692640 FD_SLOTS_class_14668e980
struct class_146692640_vtbl { FD_SLOTS_class_146692640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692640_vtbl) == 40, "");
#define FD_FIELDS_class_146692640 FD_FIELDS_class_14668e980
struct class_146692640 { union { struct class_146692640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692640 
#ifdef __cplusplus
struct class_146692640 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692640) == 64, "");

struct class_146692640;

extern const uint8_t g_146692640[];

struct class_146692640 *sub_1448bd710(void);
void sub_1448bd740(uint64_t a1, struct class_146692640 *a2);

#ifdef __cplusplus
}
#endif
