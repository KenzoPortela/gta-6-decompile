#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671ccd8 FD_SLOTS_class_14671cc48
struct class_14671ccd8_vtbl { FD_SLOTS_class_14671ccd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccd8_vtbl) == 16, "");
#define FD_FIELDS_class_14671ccd8 FD_FIELDS_class_14671cc48 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671ccd8 { union { struct class_14671ccd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ccd8 
#ifdef __cplusplus
struct class_14671ccd8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccd8) == 24, "");

struct class_14671ccd8;

struct class_14671ccd8 *sub_144ca80a0(void);

#ifdef __cplusplus
}
#endif
