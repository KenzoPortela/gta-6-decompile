#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146707a10 FD_SLOTS_class_1463cd890
struct class_146707a10_vtbl { FD_SLOTS_class_146707a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146707a10_vtbl) == 392, "");
#define FD_FIELDS_class_146707a10 FD_FIELDS_class_1463cd890
struct class_146707a10 { union { struct class_146707a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146707a10 
#ifdef __cplusplus
struct class_1462e6510 * vf41(); struct class_146707a10 * ctor(uint64_t a2); uint64_t vf44(); void vf40(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146707a10) == 152, "");

struct class_146707a10;

extern const uint8_t g_146707a10[];

uint64_t sub_144c46bc0(uint64_t a1);
struct class_146707a10 *sub_144c46bf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
