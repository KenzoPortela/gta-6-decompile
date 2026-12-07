#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671cc98 FD_SLOTS_class_14671cc48
struct class_14671cc98_vtbl { FD_SLOTS_class_14671cc98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc98_vtbl) == 16, "");
#define FD_FIELDS_class_14671cc98 FD_FIELDS_class_14671cc48 \
    uint8_t _pad_0x10[16];
struct class_14671cc98 { union { struct class_14671cc98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc98 
#ifdef __cplusplus
struct class_14671cc98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc98) == 32, "");

struct class_14671cc98;

extern const uint8_t g_14671cc98[];

struct class_14671cc98 *sub_144ca8280(void);
void sub_144ca82b0(uint64_t a1, struct class_14671cc98 *a2);

#ifdef __cplusplus
}
#endif
