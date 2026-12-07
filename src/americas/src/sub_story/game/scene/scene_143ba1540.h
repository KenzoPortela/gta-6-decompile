#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"

#define FD_SLOTS_class_1465313f0 FD_SLOTS_class_1465608e0
struct class_1465313f0_vtbl { FD_SLOTS_class_1465313f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465313f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465313f0 FD_FIELDS_class_1465608e0
struct class_1465313f0 { union { struct class_1465313f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465313f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465313f0) == 32, "");

struct class_1465313f0;

extern const uint8_t g_1465313f0[];

struct class_1465313f0 *sub_143ba1540(void);

#ifdef __cplusplus
}
#endif
