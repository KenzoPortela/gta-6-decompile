#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146709870 FD_SLOTS_class_1463cd890
struct class_146709870_vtbl { FD_SLOTS_class_146709870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709870_vtbl) == 392, "");
#define FD_FIELDS_class_146709870 FD_FIELDS_class_1463cd890
struct class_146709870 { union { struct class_146709870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709870 
#ifdef __cplusplus
struct class_146709870 * ctor(uint64_t a2); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709870) == 152, "");

struct class_146709870;

extern const uint8_t g_146709870[];

uint64_t sub_144c3dd50(uint64_t a1);
struct class_146709870 *sub_144c3dd80(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
