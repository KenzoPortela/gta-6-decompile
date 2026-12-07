#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144ca45d0.h"

#define FD_SLOTS_class_14671e1d0 FD_SLOTS_class_14671d4c0
struct class_14671e1d0_vtbl { FD_SLOTS_class_14671e1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e1d0_vtbl) == 48, "");
#define FD_FIELDS_class_14671e1d0 FD_FIELDS_class_14671d4c0 \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_14671e1d0 { union { struct class_14671e1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e1d0 
#ifdef __cplusplus
struct class_14671e1d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e1d0) == 96, "");

struct class_14671e1d0;

extern const uint8_t g_14671e1d0[];

struct class_14671e1d0 *sub_144ca47e0(void);
void sub_144ca4830(uint64_t a1, struct class_14671e1d0 *a2);

#ifdef __cplusplus
}
#endif
