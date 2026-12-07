#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"

#define FD_SLOTS_class_1465e5ab0 FD_SLOTS_class_1465e5a80
struct class_1465e5ab0_vtbl { FD_SLOTS_class_1465e5ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ab0_vtbl) == 48, "");
#define FD_FIELDS_class_1465e5ab0 FD_FIELDS_class_1465e5a80 \
    uint8_t _pad_0x28[40];
struct class_1465e5ab0 { union { struct class_1465e5ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5ab0 
#ifdef __cplusplus
struct class_1465e5ab0 * ctor(); struct class_1465e5ab0 * deleting_dtor(uint32_t a2); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ab0) == 80, "");
struct s_140054630_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054630_0) == 44, "");

struct class_1465e5ab0;
struct s_140054630_0;

void sub_140054630(struct s_140054630_0 *a1);

#ifdef __cplusplus
}
#endif
