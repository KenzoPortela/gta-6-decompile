#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"

#define FD_SLOTS_class_14671a070 FD_SLOTS_class_146641280
struct class_14671a070_vtbl { FD_SLOTS_class_14671a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a070_vtbl) == 24, "");
#define FD_FIELDS_class_14671a070 FD_FIELDS_class_146641280
struct class_14671a070 { union { struct class_14671a070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a070) == 72, "");

struct class_14671a070;

extern const uint8_t g_14671a070[];

struct class_14671a070 *sub_144ca2120(void);

#ifdef __cplusplus
}
#endif
