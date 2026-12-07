#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_144351750.h"

#define FD_SLOTS_class_1465eb138 FD_SLOTS_class_1465e5dc0
struct class_1465eb138_vtbl { FD_SLOTS_class_1465eb138 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb138_vtbl) == 16, "");
#define FD_FIELDS_class_1465eb138 FD_FIELDS_class_1465e5dc0 \
    uint8_t _pad_0x24[4];
struct class_1465eb138 { union { struct class_1465eb138_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb138 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb138) == 40, "");

struct class_1465eb138;

extern const uint8_t g_1465eb138[];

void sub_1443517f0(uint64_t a1, struct class_1465eb138 *a2);

#ifdef __cplusplus
}
#endif
