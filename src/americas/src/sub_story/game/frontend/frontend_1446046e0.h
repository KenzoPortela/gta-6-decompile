#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"

#define FD_SLOTS_class_146645a50 FD_SLOTS_class_146645a30
struct class_146645a50_vtbl { FD_SLOTS_class_146645a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a50_vtbl) == 24, "");
#define FD_FIELDS_class_146645a50 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146645a50 { union { struct class_146645a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a50 
#ifdef __cplusplus
struct class_1465b8170 * vf1(); struct class_146645a50 * ctor(); struct class_146645a50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a50) == 56, "");

struct class_146645a50;

struct class_146645a50 *sub_1446046e0(void);

#ifdef __cplusplus
}
#endif
