#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14011f500.h"

#define FD_SLOTS_class_1466a0b90 FD_SLOTS_class_14669e6d0
struct class_1466a0b90_vtbl { FD_SLOTS_class_1466a0b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0b90_vtbl) == 696, "");
#define FD_FIELDS_class_1466a0b90 FD_FIELDS_class_14669e6d0 \
    uint64_t f0x38_64;
struct class_1466a0b90 { union { struct class_1466a0b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a0b90 
#ifdef __cplusplus
struct class_1466a0b90 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0b90) == 64, "");

struct class_1466a0b90;

extern const uint8_t g_1466a0b90[];

struct class_1466a0b90 *sub_144951370(void);
void sub_1449513b0(uint64_t a1, struct class_1466a0b90 *a2);

#ifdef __cplusplus
}
#endif
