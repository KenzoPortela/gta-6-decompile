#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecc10 FD_SLOTS_class_1465ec940
struct class_1465ecc10_vtbl { FD_SLOTS_class_1465ecc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc10_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecc10 FD_FIELDS_class_1465ec940 \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12];
struct class_1465ecc10 { union { struct class_1465ecc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecc10 
#ifdef __cplusplus
struct class_1465ecc10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc10) == 224, "");

struct class_1465ecc10;

void sub_144397170(uint64_t a1, struct class_1465ecc10 *a2);

#ifdef __cplusplus
}
#endif
