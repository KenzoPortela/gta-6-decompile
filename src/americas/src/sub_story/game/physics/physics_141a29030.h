#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"

#define FD_SLOTS_class_14647aa80 FD_SLOTS_class_14647aa60
struct class_14647aa80_vtbl { FD_SLOTS_class_14647aa80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa80_vtbl) == 24, "");
#define FD_FIELDS_class_14647aa80 FD_FIELDS_class_14647aa60 \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint64_t f0xac_64; \
    uint32_t f0xb4_32; \
    uint8_t _pad_0xb8[24];
struct class_14647aa80 { union { struct class_14647aa80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647aa80 
#ifdef __cplusplus
struct class_14647aa80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa80) == 208, "");

struct class_14647aa80;

extern const uint8_t g_14647aa80[];

struct class_14647aa80 *sub_141a29030(void);

#ifdef __cplusplus
}
#endif
