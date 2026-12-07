#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_144602460.h"

#define FD_SLOTS_class_1466467d0 FD_SLOTS_class_1466467c0
struct class_1466467d0_vtbl { FD_SLOTS_class_1466467d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466467d0_vtbl) == 16, "");
#define FD_FIELDS_class_1466467d0 FD_FIELDS_class_1466467c0 \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1466467d0 { union { struct class_1466467d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466467d0 
#ifdef __cplusplus
struct class_1466467d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466467d0) == 48, "");

struct class_1466467d0;

struct class_1466467d0 *sub_144602430(void);

#ifdef __cplusplus
}
#endif
