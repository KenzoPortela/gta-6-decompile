#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427e0110.h"

#define FD_SLOTS_class_1462efd90 FD_SLOTS_class_1462f4e00
struct class_1462efd90_vtbl { FD_SLOTS_class_1462efd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462efd90_vtbl) == 216, "");
#define FD_FIELDS_class_1462efd90 FD_FIELDS_class_1462f4e00
struct class_1462efd90 { union { struct class_1462efd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462efd90 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462efd90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462efd90) == 32, "");

struct class_1462efd90;

extern const uint8_t g_1462efd90[];

struct class_1462efd90 *sub_1427e00b0(void);
void sub_1427e00e0(uint64_t a1, struct class_1462efd90 *a2);

#ifdef __cplusplus
}
#endif
