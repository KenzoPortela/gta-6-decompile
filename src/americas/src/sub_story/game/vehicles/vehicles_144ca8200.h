#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671cca8 FD_SLOTS_class_14671cc48
struct class_14671cca8_vtbl { FD_SLOTS_class_14671cca8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cca8_vtbl) == 16, "");
#define FD_FIELDS_class_14671cca8 FD_FIELDS_class_14671cc48 \
    uint8_t _pad_0x10[16];
struct class_14671cca8 { union { struct class_14671cca8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cca8 
#ifdef __cplusplus
struct class_14671cca8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cca8) == 32, "");

struct class_14671cca8;

extern const uint8_t g_14671cca8[];

struct class_14671cca8 *sub_144ca8200(void);
void sub_144ca8230(uint64_t a1, struct class_14671cca8 *a2);

#ifdef __cplusplus
}
#endif
