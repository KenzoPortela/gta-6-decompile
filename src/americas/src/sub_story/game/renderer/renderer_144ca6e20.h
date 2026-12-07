#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"

#define FD_SLOTS_class_14671cdb8 FD_SLOTS_class_14671d6b8
struct class_14671cdb8_vtbl { FD_SLOTS_class_14671cdb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cdb8_vtbl) == 16, "");
#define FD_FIELDS_class_14671cdb8 FD_FIELDS_class_14671d6b8 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14671cdb8 { union { struct class_14671cdb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cdb8 
#ifdef __cplusplus
struct class_14671cdb8 * ctor(); struct class_14671cdb8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cdb8) == 32, "");

struct class_14671cdb8;

struct class_14671cdb8 *sub_144ca6e20(void);

#ifdef __cplusplus
}
#endif
