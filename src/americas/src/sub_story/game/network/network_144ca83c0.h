#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671cc68 FD_SLOTS_class_14671cc48
struct class_14671cc68_vtbl { FD_SLOTS_class_14671cc68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc68_vtbl) == 16, "");
#define FD_FIELDS_class_14671cc68 FD_FIELDS_class_14671cc48 \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_14671cc68 { union { struct class_14671cc68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc68 
#ifdef __cplusplus
struct class_14671cc68 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc68) == 24, "");

struct class_14671cc68;

extern const uint8_t g_14671cc68[];

struct class_14671cc68 *sub_144ca83c0(void);
void sub_144ca83f0(uint64_t a1, struct class_14671cc68 *a2);

#ifdef __cplusplus
}
#endif
