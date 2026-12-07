#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4ea0 FD_SLOTS_class_1463e61b0
struct class_1463e4ea0_vtbl { FD_SLOTS_class_1463e4ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4ea0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4ea0 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[16];
struct class_1463e4ea0 { union { struct class_1463e4ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4ea0 
#ifdef __cplusplus
struct class_1463e4ea0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4ea0) == 48, "");

struct class_1463e4ea0;

struct class_1463e4ea0 *sub_1432c6c00(void);

#ifdef __cplusplus
}
#endif
