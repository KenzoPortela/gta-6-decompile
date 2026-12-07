#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"

#define FD_SLOTS_class_146645a70 FD_SLOTS_class_146645a30
struct class_146645a70_vtbl { FD_SLOTS_class_146645a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a70_vtbl) == 24, "");
#define FD_FIELDS_class_146645a70 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;
struct class_146645a70 { union { struct class_146645a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a70 
#ifdef __cplusplus
struct class_1465b7f40 * vf1(); struct class_146645a70 * ctor(); struct class_146645a70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a70) == 64, "");

struct class_146645a70;

struct class_146645a70 *sub_144604670(void);

#ifdef __cplusplus
}
#endif
