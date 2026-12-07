#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9b20 FD_SLOTS_class_1463e61b0
struct class_1463e9b20_vtbl { FD_SLOTS_class_1463e9b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9b20_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9b20 FD_FIELDS_class_1463e61b0 \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463e9b20 { union { struct class_1463e9b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9b20) == 48, "");

struct class_1463e9b20;

extern const uint8_t g_1463e9b20[];

struct class_1463e9b20 *sub_1432c7310(void);

#ifdef __cplusplus
}
#endif
