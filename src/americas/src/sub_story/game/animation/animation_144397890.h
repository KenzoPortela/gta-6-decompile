#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecb80 FD_SLOTS_class_1465ec940
struct class_1465ecb80_vtbl { FD_SLOTS_class_1465ecb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb80_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecb80 FD_FIELDS_class_1465ec940 \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[24];
struct class_1465ecb80 { union { struct class_1465ecb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecb80 
#ifdef __cplusplus
struct class_1465ecb80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb80) == 240, "");

struct class_1465ecb80;

void sub_144397890(uint64_t a1, struct class_1465ecb80 *a2);

#ifdef __cplusplus
}
#endif
