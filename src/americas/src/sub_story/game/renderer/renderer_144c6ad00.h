#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146705060 FD_SLOTS_class_1463cd890
struct class_146705060_vtbl { FD_SLOTS_class_146705060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146705060_vtbl) == 392, "");
#define FD_FIELDS_class_146705060 FD_FIELDS_class_1463cd890
struct class_146705060 { union { struct class_146705060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146705060 
#ifdef __cplusplus
struct class_146705060 * ctor(uint64_t a2); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146705060) == 152, "");

struct class_146705060;

extern const uint8_t g_146705060[];

uint64_t sub_144c6ad00(uint64_t a1);
struct class_146705060 *sub_144c6ad30(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
