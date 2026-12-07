#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9c40 FD_SLOTS_class_1463e61b0
struct class_1463e9c40_vtbl { FD_SLOTS_class_1463e9c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9c40_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9c40 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[20];
struct class_1463e9c40 { union { struct class_1463e9c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9c40) == 56, "");

struct class_1463e9c40;

extern const uint8_t g_1463e9c40[];

struct class_1463e9c40 *sub_1432c70f0(void);

#ifdef __cplusplus
}
#endif
