#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecc70 FD_SLOTS_class_1465ec940
struct class_1465ecc70_vtbl { FD_SLOTS_class_1465ecc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc70_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecc70 FD_FIELDS_class_1465ec940
struct class_1465ecc70 { union { struct class_1465ecc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecc70 
#ifdef __cplusplus
struct class_1465ecc70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc70) == 208, "");

struct class_1465ecc70;

extern const uint8_t g_1465ecc70[];

struct class_1465ecc70 *sub_144396ef0(void);
void sub_144396f20(uint64_t a1, struct class_1465ecc70 *a2);

#ifdef __cplusplus
}
#endif
