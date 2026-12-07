#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466fee90 FD_SLOTS_class_1463cd890
struct class_1466fee90_vtbl { FD_SLOTS_class_1466fee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fee90_vtbl) == 392, "");
#define FD_FIELDS_class_1466fee90 FD_FIELDS_class_1463cd890
struct class_1466fee90 { union { struct class_1466fee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fee90 
#ifdef __cplusplus
struct class_1466fee90 * ctor(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fee90) == 152, "");

struct class_1466fee90;

extern const uint8_t g_1466fee90[];

uint64_t sub_144c8eb50(uint64_t a1);
struct class_1466fee90 *sub_144c8eb80(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
