#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671ec00 FD_SLOTS_class_14671b070
struct class_14671ec00_vtbl { FD_SLOTS_class_14671ec00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec00_vtbl) == 40, "");
#define FD_FIELDS_class_14671ec00 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[7]; \
    uint64_t f0x70_64;
struct class_14671ec00 { union { struct class_14671ec00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec00 
#ifdef __cplusplus
struct class_14671ec00 * ctor(); struct class_14671ec00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec00) == 120, "");

struct class_14671ec00;

struct class_14671ec00 *sub_144cb1060(void);

#ifdef __cplusplus
}
#endif
