#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1465d1b00 FD_SLOTS_class_14647d050
struct class_1465d1b00_vtbl { FD_SLOTS_class_1465d1b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1b00_vtbl) == 136, "");
#define FD_FIELDS_class_1465d1b00 FD_FIELDS_class_14647d050
struct class_1465d1b00 { union { struct class_1465d1b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1b00) == 72, "");

struct class_1465d1b00;

extern const uint8_t g_1465d1b00[];

struct class_1465d1b00 *sub_14430f420(void);

#ifdef __cplusplus
}
#endif
