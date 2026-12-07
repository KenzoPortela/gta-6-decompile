#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"

#define FD_SLOTS_class_146645ba8 FD_SLOTS_class_146645b98
struct class_146645ba8_vtbl { FD_SLOTS_class_146645ba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645ba8_vtbl) == 16, "");
#define FD_FIELDS_class_146645ba8 FD_FIELDS_class_146645b98 \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[56];
struct class_146645ba8 { union { struct class_146645ba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645ba8 
#ifdef __cplusplus
struct class_146645ba8 * ctor(); struct class_146645ba8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645ba8) == 144, "");

struct class_146645ba8;

extern const uint8_t g_146645ba8[];

struct class_146645ba8 *sub_1446040c0(void);
void sub_1446040f0(uint64_t a1, struct class_146645ba8 *a2);

#ifdef __cplusplus
}
#endif
