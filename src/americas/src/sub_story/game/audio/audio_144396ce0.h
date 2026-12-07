#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465efd10 FD_SLOTS_class_1465ec940
struct class_1465efd10_vtbl { FD_SLOTS_class_1465efd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efd10_vtbl) == 40, "");
#define FD_FIELDS_class_1465efd10 FD_FIELDS_class_1465ec940
struct class_1465efd10 { union { struct class_1465efd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465efd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efd10) == 208, "");

struct class_1465efd10;

extern const uint8_t g_1465efd10[];

void sub_144396ce0(uint64_t a1, struct class_1465efd10 *a2);

#ifdef __cplusplus
}
#endif
