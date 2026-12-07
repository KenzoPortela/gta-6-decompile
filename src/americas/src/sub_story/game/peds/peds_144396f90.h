#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223250.h"

#define FD_SLOTS_class_1465ecc40 FD_SLOTS_class_1465ec970
struct class_1465ecc40_vtbl { FD_SLOTS_class_1465ecc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc40_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecc40 FD_FIELDS_class_1465ec970 \
    uint32_t f0x180_32; \
    uint8_t _pad_0x184[4]; \
    uint64_t f0x188_64;
struct class_1465ecc40 { union { struct class_1465ecc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecc40 
#ifdef __cplusplus
struct class_1465ecc40 * ctor(); struct class_1465ecc40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecc40) == 400, "");

struct class_1465ecc40;

void sub_144396f90(uint64_t a1, struct class_1465ecc40 *a2);

#ifdef __cplusplus
}
#endif
