#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670a510 FD_SLOTS_class_1463cd890
struct class_14670a510_vtbl { FD_SLOTS_class_14670a510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670a510_vtbl) == 392, "");
#define FD_FIELDS_class_14670a510 FD_FIELDS_class_1463cd890
struct class_14670a510 { union { struct class_14670a510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670a510 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_14670a510 * ctor(uint64_t a2); void vf16(); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670a510) == 152, "");

struct class_14670a510;

extern const uint8_t g_14670a510[];

uint64_t sub_144c32fa0(uint64_t a1);
struct class_14670a510 *sub_144c32fd0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
