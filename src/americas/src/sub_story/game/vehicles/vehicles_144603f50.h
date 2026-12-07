#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"

#define FD_SLOTS_class_146645bc8 FD_SLOTS_class_146645b98
struct class_146645bc8_vtbl { FD_SLOTS_class_146645bc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645bc8_vtbl) == 16, "");
#define FD_FIELDS_class_146645bc8 FD_FIELDS_class_146645b98 \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[104]; \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[15];
struct class_146645bc8 { union { struct class_146645bc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645bc8 
#ifdef __cplusplus
struct class_146645bc8 * ctor(); struct class_146645bc8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645bc8) == 208, "");

struct class_146645bc8;

struct class_146645bc8 *sub_144603f50(void);

#ifdef __cplusplus
}
#endif
