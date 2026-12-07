#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671e680 FD_SLOTS_class_14671b070
struct class_14671e680_vtbl { FD_SLOTS_class_14671e680 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e680_vtbl) == 40, "");
#define FD_FIELDS_class_14671e680 FD_FIELDS_class_14671b070 \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint16_t f0x44_16; \
    uint8_t f0x46_8; \
    uint8_t _pad_0x47[1]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;
struct class_14671e680 { union { struct class_14671e680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e680 
#ifdef __cplusplus
struct class_14671e680 * ctor(); struct class_14671e680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e680) == 88, "");

struct class_14671e680;

struct class_14671e680 *sub_144cb30d0(void);

#ifdef __cplusplus
}
#endif
