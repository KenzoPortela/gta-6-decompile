#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146692700 FD_SLOTS_class_14668e980
struct class_146692700_vtbl { FD_SLOTS_class_146692700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692700_vtbl) == 40, "");
#define FD_FIELDS_class_146692700 FD_FIELDS_class_14668e980
struct class_146692700 { union { struct class_146692700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692700 
#ifdef __cplusplus
struct class_146692700 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692700) == 64, "");

struct class_146692700;

extern const uint8_t g_146692700[];

struct class_146692700 *sub_1448bcd30(void);
void sub_1448bcd60(uint64_t a1, struct class_146692700 *a2);

#ifdef __cplusplus
}
#endif
