#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466ff730 FD_SLOTS_class_1463cd890
struct class_1466ff730_vtbl { FD_SLOTS_class_1466ff730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff730_vtbl) == 392, "");
#define FD_FIELDS_class_1466ff730 FD_FIELDS_class_1463cd890
struct class_1466ff730 { union { struct class_1466ff730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff730 
#ifdef __cplusplus
struct class_1466ff730 * ctor(uint64_t a2); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf42(struct class_1463cd830 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff730) == 152, "");

struct class_1466ff730;

extern const uint8_t g_1466ff730[];

uint64_t sub_144c8c200(uint64_t a1);
struct class_1466ff730 *sub_144c8c230(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
