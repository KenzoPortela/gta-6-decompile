#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"

#define FD_SLOTS_class_14668f260 FD_SLOTS_class_14668e980
struct class_14668f260_vtbl { FD_SLOTS_class_14668f260 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f260_vtbl) == 40, "");
#define FD_FIELDS_class_14668f260 FD_FIELDS_class_14668e980
struct class_14668f260 { union { struct class_14668f260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f260 
#ifdef __cplusplus
struct class_14668f260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f260) == 64, "");

struct class_14668f260;

extern const uint8_t g_14668f260[];

struct class_14668f260 *sub_1448cbc20(void);
void sub_1448cbc50(uint64_t a1, struct class_14668f260 *a2);

#ifdef __cplusplus
}
#endif
