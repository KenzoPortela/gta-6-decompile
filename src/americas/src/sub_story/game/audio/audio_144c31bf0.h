#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146718ef0 FD_SLOTS_class_1463cd890
struct class_146718ef0_vtbl { FD_SLOTS_class_146718ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718ef0_vtbl) == 392, "");
#define FD_FIELDS_class_146718ef0 FD_FIELDS_class_1463cd890
struct class_146718ef0 { union { struct class_146718ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718ef0 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718ef0) == 152, "");

struct class_146718ef0;

extern const uint8_t g_146718ef0[];

struct class_146718ef0 *sub_144c31bf0(uint64_t a1);
struct class_146718ef0 *sub_144c31c30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
