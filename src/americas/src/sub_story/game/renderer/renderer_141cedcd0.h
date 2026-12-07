#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4c00 FD_SLOTS_class_1463e61b0
struct class_1463e4c00_vtbl { FD_SLOTS_class_1463e4c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4c00_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4c00 FD_FIELDS_class_1463e61b0 \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463e4c00 { union { struct class_1463e4c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4c00 
#ifdef __cplusplus
struct class_1463e4c00 * ctor(); struct class_1463e4c00 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4c00) == 64, "");

struct class_1463e4c00;

extern const uint8_t g_1463e4c00[];


#ifdef __cplusplus
}
#endif
