#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2f80 FD_SLOTS_class_1465a28e0
struct class_1465a2f80_vtbl { FD_SLOTS_class_1465a2f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2f80_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2f80 FD_FIELDS_class_1465a28e0
struct class_1465a2f80 { union { struct class_1465a2f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2f80 
#ifdef __cplusplus
int8_t vf1(struct s_140003c30_33 *a2); int8_t vf4(struct s_1400f5270_32 *a2); struct class_1465a2f80 * ctor(); struct class_1465a2f80 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2f80) == 24, "");

struct class_1465a2f80;

struct class_1465a2f80 *sub_144088d80(void);

#ifdef __cplusplus
}
#endif
