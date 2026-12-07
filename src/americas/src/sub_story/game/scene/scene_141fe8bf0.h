#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"

#define FD_SLOTS_class_1463a80d0 FD_SLOTS_class_1463a0140
struct class_1463a80d0_vtbl { FD_SLOTS_class_1463a80d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a80d0_vtbl) == 160, "");
#define FD_FIELDS_class_1463a80d0 FD_FIELDS_class_1463a0140 \
    uint8_t _pad_0x24[4];
struct class_1463a80d0 { union { struct class_1463a80d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a80d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a80d0) == 40, "");

struct class_1463a80d0;
struct class_1463ac1c0;

extern const uint8_t g_1463a80d0[];


#ifdef __cplusplus
}
#endif
