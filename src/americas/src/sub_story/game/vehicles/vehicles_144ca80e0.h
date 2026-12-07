#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671ccc8 FD_SLOTS_class_14671cc48
struct class_14671ccc8_vtbl { FD_SLOTS_class_14671ccc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccc8_vtbl) == 16, "");
#define FD_FIELDS_class_14671ccc8 FD_FIELDS_class_14671cc48 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671ccc8 { union { struct class_14671ccc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ccc8 
#ifdef __cplusplus
struct class_14671ccc8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccc8) == 24, "");

struct class_14671ccc8;

extern const uint8_t g_14671ccc8[];

struct class_14671ccc8 *sub_144ca80e0(void);
void sub_144ca8110(uint64_t a1, struct class_14671ccc8 *a2);

#ifdef __cplusplus
}
#endif
