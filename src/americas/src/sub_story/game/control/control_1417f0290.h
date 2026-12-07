#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"

#define FD_SLOTS_class_1463ac1c0 FD_SLOTS_class_1463a0120
struct class_1463ac1c0_vtbl { FD_SLOTS_class_1463ac1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac1c0_vtbl) == 32, "");
#define FD_FIELDS_class_1463ac1c0 FD_FIELDS_class_1463a0120
struct class_1463ac1c0 { union { struct class_1463ac1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac1c0 
#ifdef __cplusplus
struct class_1463a80d0 * vf2(uint32_t a2); struct class_1463ac1c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac1c0) == 140, "");

struct class_1463ac1c0;

extern const uint8_t g_1463ac1c0[];

struct class_1463ac1c0 *sub_1417f0290(void);

#ifdef __cplusplus
}
#endif
