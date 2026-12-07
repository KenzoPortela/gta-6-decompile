#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146718d60 FD_SLOTS_class_1463cd890
struct class_146718d60_vtbl { FD_SLOTS_class_146718d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718d60_vtbl) == 392, "");
#define FD_FIELDS_class_146718d60 FD_FIELDS_class_1463cd890
struct class_146718d60 { union { struct class_146718d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718d60 
#ifdef __cplusplus
uint64_t vf45(); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718d60) == 152, "");

struct class_146718d60;

extern const uint8_t g_146718d60[];

struct class_146718d60 *sub_144c31d50(uint64_t a1);
struct class_146718d60 *sub_144c31d90(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
