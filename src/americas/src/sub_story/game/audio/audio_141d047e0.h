#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4de0 FD_SLOTS_class_1463e61b0
struct class_1463e4de0_vtbl { FD_SLOTS_class_1463e4de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4de0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4de0 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[28]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463e4de0 { union { struct class_1463e4de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4de0 
#ifdef __cplusplus
struct class_1463e4de0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4de0) == 80, "");

struct class_1463e4de0;

extern const uint8_t g_1463e4de0[];


#ifdef __cplusplus
}
#endif
