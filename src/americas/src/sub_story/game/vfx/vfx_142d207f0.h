#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_14636fdf0 FD_SLOTS_class_1466e5550
struct class_14636fdf0_vtbl { FD_SLOTS_class_14636fdf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fdf0_vtbl) == 48, "");
#define FD_FIELDS_class_14636fdf0 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12]; \
    uint64_t f0xb0_64; \
    uint8_t f0xb8_8; \
    uint8_t _pad_0xb9[23];
struct class_14636fdf0 { union { struct class_14636fdf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fdf0 
#ifdef __cplusplus
struct class_14636f160 * vf1(); struct class_14636fdf0 * ctor(); struct class_14636fdf0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fdf0) == 208, "");

struct class_14636fdf0;

struct class_14636fdf0 *sub_142d207f0(void);

#ifdef __cplusplus
}
#endif
