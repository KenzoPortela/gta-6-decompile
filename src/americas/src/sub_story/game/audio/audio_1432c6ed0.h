#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9d60 FD_SLOTS_class_1463e61b0
struct class_1463e9d60_vtbl { FD_SLOTS_class_1463e9d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9d60_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9d60 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463e9d60 { union { struct class_1463e9d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9d60) == 40, "");

struct class_1463e9d60;

extern const uint8_t g_1463e9d60[];

struct class_1463e9d60 *sub_1432c6ed0(void);

#ifdef __cplusplus
}
#endif
