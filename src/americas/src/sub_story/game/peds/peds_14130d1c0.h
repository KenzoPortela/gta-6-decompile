#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"

#define FD_SLOTS_class_1463a8030 FD_SLOTS_class_1463a0140
struct class_1463a8030_vtbl { FD_SLOTS_class_1463a8030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8030_vtbl) == 160, "");
#define FD_SLOTS_class_1463ac160 FD_SLOTS_class_1463a0120
struct class_1463ac160_vtbl { FD_SLOTS_class_1463ac160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac160_vtbl) == 32, "");
#define FD_FIELDS_class_1463a8030 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a8030 { union { struct class_1463a8030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8030) == 40, "");
#define FD_FIELDS_class_1463ac160 FD_FIELDS_class_1463a0120
struct class_1463ac160 { union { struct class_1463ac160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac160 
#ifdef __cplusplus
struct class_1463a8030 * vf2(uint32_t a2); struct class_1463ac160 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac160) == 140, "");

struct class_1463a8030;
struct class_1463ac160;

extern const uint8_t g_1463a8030[];


#ifdef __cplusplus
}
#endif
