#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465eca30 FD_SLOTS_class_1465ec940
struct class_1465eca30_vtbl { FD_SLOTS_class_1465eca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca30_vtbl) == 40, "");
#define FD_FIELDS_class_1465eca30 FD_FIELDS_class_1465ec940
struct class_1465eca30 { union { struct class_1465eca30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eca30 
#ifdef __cplusplus
struct class_1465eca30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca30) == 208, "");

struct class_1465eca30;

extern const uint8_t g_1465eca30[];

struct class_1465eca30 *sub_144397240(void);
void sub_144397270(uint64_t a1, struct class_1465eca30 *a2);

#ifdef __cplusplus
}
#endif
