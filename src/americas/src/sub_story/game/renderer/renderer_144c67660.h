#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146705de0 FD_SLOTS_class_1463cd890
struct class_146705de0_vtbl { FD_SLOTS_class_146705de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146705de0_vtbl) == 392, "");
#define FD_FIELDS_class_146705de0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146705de0 { union { struct class_146705de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146705de0 
#ifdef __cplusplus
int32_t vf44(); struct class_146705de0 * ctor(uint64_t a2); void sub_144c67740(); void sub_144c67750(struct class_1463cd830 *a2); void sub_144c677a0(); void sub_144c677e0(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146705de0) == 160, "");

struct class_146705de0;

extern const uint8_t g_146705de0[];

uint64_t sub_144c67660(uint64_t a1);
struct class_146705de0 *sub_144c67690(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
