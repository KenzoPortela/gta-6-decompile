#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_141a74d40_34 s_1402d7080_32
#define s_141a74d40_35 s_1402169a0_33
#define s_141a74d40_36 s_14003eee0_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1465d0b40 FD_SLOTS_class_14647ba30
struct class_1465d0b40_vtbl { FD_SLOTS_class_1465d0b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0b40_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0b40 FD_FIELDS_class_14647ba30
struct class_1465d0b40 { union { struct class_1465d0b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0b40 
#ifdef __cplusplus
int32_t vf5(); struct class_1465d0b40 * ctor(void *a2, struct class_1465d9310 *a3); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0b40) == 24, "");
struct s_141a74d40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a74d40_32) == 40, "");
struct s_141a74d40_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a74d40_33) == 48, "");
struct s_141a74d40_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a74d40_37) == 24, "");
struct s_141a74ec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a74ec0_0) == 56, "");

struct class_1465d0b40;
struct s_141a74ec0_0;
struct s_1400704c0_1;

void *sub_141a74e70(uint32_t a1, void *a2, struct s_144e6e530_1 *a3);
void sub_141a74ec0(struct s_141a74ec0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
