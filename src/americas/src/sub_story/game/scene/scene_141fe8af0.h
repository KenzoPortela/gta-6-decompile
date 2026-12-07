#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"

#define FD_SLOTS_class_1463a8530 FD_SLOTS_class_1463a0140
struct class_1463a8530_vtbl { FD_SLOTS_class_1463a8530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8530_vtbl) == 160, "");
#define FD_SLOTS_class_1463ac2e0 FD_SLOTS_class_1463a0120
struct class_1463ac2e0_vtbl { FD_SLOTS_class_1463ac2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2e0_vtbl) == 32, "");
#define FD_FIELDS_class_1463a8530 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a8530 { union { struct class_1463a8530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8530) == 40, "");
#define FD_FIELDS_class_1463ac2e0 FD_FIELDS_class_1463a0120
struct class_1463ac2e0 { union { struct class_1463ac2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac2e0 
#ifdef __cplusplus
struct class_1463a8530 * vf2(uint32_t a2); struct class_1463ac2e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac2e0) == 140, "");

struct class_1463a8530;
struct class_1463ac2e0;

extern const uint8_t g_1463a8530[];


#ifdef __cplusplus
}
#endif
