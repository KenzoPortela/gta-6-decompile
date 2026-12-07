#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"

#define FD_SLOTS_class_146700b90 FD_SLOTS_class_146705380
struct class_146700b90_vtbl { FD_SLOTS_class_146700b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146700b90_vtbl) == 392, "");
#define FD_FIELDS_class_146700b90 FD_FIELDS_class_146705380
struct class_146700b90 { union { struct class_146700b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146700b90 
#ifdef __cplusplus
struct class_146700b90 * ctor(uint64_t a2); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146700b90) == 160, "");

struct class_146700b90;

extern const uint8_t g_146700b90[];

uint64_t sub_144c855e0(uint64_t a1);
struct class_146700b90 *sub_144c85610(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
