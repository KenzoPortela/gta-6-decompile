#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecca0 FD_SLOTS_class_1465ec940
struct class_1465ecca0_vtbl { FD_SLOTS_class_1465ecca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecca0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecca0 FD_FIELDS_class_1465ec940 \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint64_t f0xd8_64;
struct class_1465ecca0 { union { struct class_1465ecca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecca0 
#ifdef __cplusplus
struct class_1465ecca0 * ctor(); struct class_1465ecca0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecca0) == 224, "");

struct class_1465ecca0;

void sub_144396de0(uint64_t a1, struct class_1465ecca0 *a2);

#ifdef __cplusplus
}
#endif
