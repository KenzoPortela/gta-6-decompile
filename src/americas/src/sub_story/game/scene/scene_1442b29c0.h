#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

#define FD_SLOTS_class_1465d2440 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12;
struct class_1465d2440_vtbl { FD_SLOTS_class_1465d2440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2440_vtbl) == 104, "");
#define FD_FIELDS_class_1465d2440 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32;
struct class_1465d2440 { union { struct class_1465d2440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2440) == 44, "");
struct s_1442b29c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b29c0_32) == 24, "");
#define s_1442b29c0_33 class_146628a10

struct class_1465d2440;

struct class_1465d2440 *sub_1442b29c0(struct class_1465d2440 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
