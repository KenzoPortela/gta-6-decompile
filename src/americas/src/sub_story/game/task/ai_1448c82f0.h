#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_146690650 FD_SLOTS_class_14668e980
struct class_146690650_vtbl { FD_SLOTS_class_146690650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690650_vtbl) == 40, "");
#define FD_FIELDS_class_146690650 FD_FIELDS_class_14668e980
struct class_146690650 { union { struct class_146690650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690650 
#ifdef __cplusplus
struct class_146690650 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690650) == 64, "");

struct class_146690650;

extern const uint8_t g_146690650[];

struct class_146690650 *sub_1448c82f0(void);
void sub_1448c8320(uint64_t a1, struct class_146690650 *a2);

#ifdef __cplusplus
}
#endif
