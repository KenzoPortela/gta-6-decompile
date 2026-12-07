#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9be0 FD_SLOTS_class_1463e61b0
struct class_1463e9be0_vtbl { FD_SLOTS_class_1463e9be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9be0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9be0 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_1463e9be0 { union { struct class_1463e9be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9be0 
#ifdef __cplusplus
struct class_1463e9be0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9be0) == 72, "");

struct class_1463e9be0;

extern const uint8_t g_1463e9be0[];

struct class_1463e9be0 *sub_1432c71e0(void);

#ifdef __cplusplus
}
#endif
