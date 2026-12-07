#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4d20 FD_SLOTS_class_1463e61b0
struct class_1463e4d20_vtbl { FD_SLOTS_class_1463e4d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4d20_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4d20 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[16];
struct class_1463e4d20 { union { struct class_1463e4d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4d20 
#ifdef __cplusplus
struct class_1463e4d20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4d20) == 48, "");

struct class_1463e4d20;

struct class_1463e4d20 *sub_1432c6e00(void);

#ifdef __cplusplus
}
#endif
