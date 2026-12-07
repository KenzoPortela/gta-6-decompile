#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#define s_141cd3630_32 s_1400016d0_33
#define s_141cd3630_34 s_14000b810_32
#define s_141cd3630_35 s_140057c80_38
#define s_141cd3630_37 s_140080e00_33

#define FD_SLOTS_class_1463ca700 FD_SLOTS_class_1466503a0
struct class_1463ca700_vtbl { FD_SLOTS_class_1463ca700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ca700_vtbl) == 1320, "");
#define FD_FIELDS_class_1463ca700 FD_FIELDS_class_1466503a0
struct class_1463ca700 { union { struct class_1463ca700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ca700 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1463ca700 * ctor(); struct class_1463ca700 * deleting_dtor(uint32_t a2); uint64_t vf31(); void * vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ca700) == 2974, "");
struct s_141cd3630_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd3630_1) == 128, "");
struct s_141cd3630_33 {
    uint8_t _pad_0x0[63664];
    uint64_t f0xf8b0_64;
    uint8_t _pad_0xf8b8[24];
    uint64_t f0xf8d0_64;
    uint8_t _pad_0xf8d8[352];
    uint32_t f0xfa38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd3630_33) == 64060, "");
struct s_141cd3630_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[84];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd3630_36) == 168, "");
#define s_141cd3630_0 class_1463ca700

struct class_1463ca700;
struct s_141cd3630_1;

void sub_141cd3630(struct class_1463ca700 *a1, struct s_141cd3630_1 *a2);

#ifdef __cplusplus
}
#endif
