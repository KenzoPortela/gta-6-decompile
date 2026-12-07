#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"

#define FD_SLOTS_class_146645b98 FD_SLOTS_class_146645b58
struct class_146645b98_vtbl { FD_SLOTS_class_146645b98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b98_vtbl) == 16, "");
#define FD_FIELDS_class_146645b98 FD_FIELDS_class_146645b58 \
    uint8_t _pad_0x3d[3]; \
    uint32_t f0x40_32; \
    uint64_t f0x44_64; \
    uint32_t f0x4c_32;
struct class_146645b98 { union { struct class_146645b98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b98 
#ifdef __cplusplus
struct class_146645b98 * ctor(); struct class_146645b98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b98) == 80, "");

struct class_146645b98;


#ifdef __cplusplus
}
#endif
