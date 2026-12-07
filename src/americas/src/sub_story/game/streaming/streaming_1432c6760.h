#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e9e20 FD_SLOTS_class_1463e61b0
struct class_1463e9e20_vtbl { FD_SLOTS_class_1463e9e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9e20_vtbl) == 88, "");
#define FD_FIELDS_class_1463e9e20 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463e9e20 { union { struct class_1463e9e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9e20 
#ifdef __cplusplus
struct class_1463e9e20 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9e20) == 56, "");

struct class_1463e9e20;

extern const uint8_t g_1463e9e20[];

struct class_1463e9e20 *sub_1432c6760(void);

#ifdef __cplusplus
}
#endif
