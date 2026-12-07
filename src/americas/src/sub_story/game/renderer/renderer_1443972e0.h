#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ec9d0 FD_SLOTS_class_1465ec940
struct class_1465ec9d0_vtbl { FD_SLOTS_class_1465ec9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec9d0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ec9d0 FD_FIELDS_class_1465ec940
struct class_1465ec9d0 { union { struct class_1465ec9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec9d0 
#ifdef __cplusplus
struct class_1465ec9d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec9d0) == 208, "");

struct class_1465ec9d0;

void sub_1443972e0(uint64_t a1, struct class_1465ec9d0 *a2);

#ifdef __cplusplus
}
#endif
