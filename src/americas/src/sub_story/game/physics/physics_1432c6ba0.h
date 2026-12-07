#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4f00 FD_SLOTS_class_1463e61b0
struct class_1463e4f00_vtbl { FD_SLOTS_class_1463e4f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4f00_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4f00 FD_FIELDS_class_1463e61b0 \
    uint64_t f0x20_64;
struct class_1463e4f00 { union { struct class_1463e4f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4f00 
#ifdef __cplusplus
struct class_1463e4f00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4f00) == 40, "");

struct class_1463e4f00;

struct class_1463e4f00 *sub_1432c6ba0(void);

#ifdef __cplusplus
}
#endif
