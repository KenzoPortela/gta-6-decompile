#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"

#define FD_SLOTS_class_146645a90 FD_SLOTS_class_146645a30
struct class_146645a90_vtbl { FD_SLOTS_class_146645a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a90_vtbl) == 24, "");
#define FD_FIELDS_class_146645a90 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146645a90 { union { struct class_146645a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a90 
#ifdef __cplusplus
struct class_1465b7fb0 * vf1(); struct class_146645a90 * ctor(); struct class_146645a90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a90) == 48, "");

struct class_146645a90;

struct class_146645a90 *sub_144604640(void);

#ifdef __cplusplus
}
#endif
