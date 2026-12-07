#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465efce0 FD_SLOTS_class_1465ec940
struct class_1465efce0_vtbl { FD_SLOTS_class_1465efce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efce0_vtbl) == 40, "");
#define FD_FIELDS_class_1465efce0 FD_FIELDS_class_1465ec940 \
    uint8_t _pad_0xd0[4]; \
    uint32_t f0xd4_32; \
    uint8_t _pad_0xd8[8];
struct class_1465efce0 { union { struct class_1465efce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465efce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efce0) == 224, "");

struct class_1465efce0;

extern const uint8_t g_1465efce0[];

void sub_144396d50(uint64_t a1, struct class_1465efce0 *a2);

#ifdef __cplusplus
}
#endif
