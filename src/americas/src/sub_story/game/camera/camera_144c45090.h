#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146708050 FD_SLOTS_class_1463cd890
struct class_146708050_vtbl { FD_SLOTS_class_146708050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708050_vtbl) == 392, "");
#define FD_FIELDS_class_146708050 FD_FIELDS_class_1463cd890
struct class_146708050 { union { struct class_146708050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708050 
#ifdef __cplusplus
struct class_146708050 * ctor(uint64_t a2); uint64_t vf44(); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708050) == 152, "");

struct class_146708050;

extern const uint8_t g_146708050[];

uint64_t sub_144c45090(uint64_t a1);
struct class_146708050 *sub_144c450c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
