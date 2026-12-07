#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_146484380 FD_SLOTS_class_1464805c0
struct class_146484380_vtbl { FD_SLOTS_class_146484380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484380_vtbl) == 64, "");
#define FD_FIELDS_class_146484380 FD_FIELDS_class_1464805c0
struct class_146484380 { union { struct class_146484380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484380) == 24, "");

struct class_146484380;

extern const uint8_t g_146484380[];

struct class_146484380 *sub_143632d30(void);

#ifdef __cplusplus
}
#endif
