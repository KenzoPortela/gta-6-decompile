#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427e02f0.h"

#define FD_SLOTS_class_1462efcb0 FD_SLOTS_class_1462f4d20
struct class_1462efcb0_vtbl { FD_SLOTS_class_1462efcb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462efcb0_vtbl) == 216, "");
#define FD_FIELDS_class_1462efcb0 FD_FIELDS_class_1462f4d20
struct class_1462efcb0 { union { struct class_1462efcb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462efcb0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462efcb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462efcb0) == 32, "");

struct class_1462efcb0;

extern const uint8_t g_1462efcb0[];

struct class_1462efcb0 *sub_1427e0290(void);
void sub_1427e02c0(uint64_t a1, struct class_1462efcb0 *a2);

#ifdef __cplusplus
}
#endif
