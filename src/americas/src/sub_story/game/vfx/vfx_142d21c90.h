#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142d22d20.h"

#define FD_SLOTS_class_14636fdc0 FD_SLOTS_class_14636fd90
struct class_14636fdc0_vtbl { FD_SLOTS_class_14636fdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fdc0_vtbl) == 48, "");
#define FD_FIELDS_class_14636fdc0 FD_FIELDS_class_14636fd90 \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[15];
struct class_14636fdc0 { union { struct class_14636fdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fdc0 
#ifdef __cplusplus
struct class_14636ece0 * vf1(); struct class_14636fdc0 * ctor(); struct class_14636fdc0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fdc0) == 208, "");

struct class_14636fdc0;

struct class_14636fdc0 *sub_142d21c90(void);

#ifdef __cplusplus
}
#endif
