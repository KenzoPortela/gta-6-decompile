#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1443527a0.h"

#define FD_SLOTS_class_1465eaa58 FD_SLOTS_class_1465e56e8
struct class_1465eaa58_vtbl { FD_SLOTS_class_1465eaa58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa58_vtbl) == 16, "");
#define FD_FIELDS_class_1465eaa58 FD_FIELDS_class_1465e56e8 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465eaa58 { union { struct class_1465eaa58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eaa58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa58) == 24, "");

struct class_1465eaa58;

extern const uint8_t g_1465eaa58[];

struct class_1465eaa58 *sub_144352850(void);
void sub_144352890(uint64_t a1, struct class_1465eaa58 *a2);

#ifdef __cplusplus
}
#endif
