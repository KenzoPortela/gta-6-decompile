#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4b40 FD_SLOTS_class_1463e61b0
struct class_1463e4b40_vtbl { FD_SLOTS_class_1463e4b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4b40_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4b40 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463e4b40 { union { struct class_1463e4b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4b40 
#ifdef __cplusplus
struct class_1463e4b40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4b40) == 56, "");

struct class_1463e4b40;

extern const uint8_t g_1463e4b40[];


#ifdef __cplusplus
}
#endif
