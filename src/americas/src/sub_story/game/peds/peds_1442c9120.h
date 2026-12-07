#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_1442c9120_1 s_14002dec0_36
#define s_1442c9120_35 s_1400535c0_34
#define s_1442c9230_32 s_140001440_32
#define s_1442c9290_32 s_140001440_32
#define s_1442c9290_33 s_141970b20_34
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

#define FD_SLOTS_class_1465caa80 FD_SLOTS_class_14647b600
struct class_1465caa80_vtbl { FD_SLOTS_class_1465caa80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa80_vtbl) == 56, "");
#define FD_FIELDS_class_1465caa80 FD_FIELDS_class_14647b600 \
    uint8_t _pad_0x20[28]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[128]; \
    uint64_t f0xc0_64;  \
    uint32_t f0xc8_32; \
    uint64_t f0xcc_64; \
    uint32_t f0xd4_32; \
    uint8_t _pad_0xd8[4]; \
    uint32_t f0xdc_32; \
    uint8_t _pad_0xe0[20]; \
    union { uint32_t f0xf4_32; float f0xf4_f32; }; \
    uint32_t f0xf8_32; \
    uint8_t f0xfc_8; \
    uint8_t f0xfd_8;
struct class_1465caa80 { union { struct class_1465caa80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465caa80 
#ifdef __cplusplus
struct class_1465caa80 * ctor(uint64_t a2); struct class_1465caa80 * vf3(uint32_t a2); uint128_t vf4(void *a2, uint64_t a3); uint64_t vf6(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa80) == 254, "");
struct s_1442c9120_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9120_32) == 32, "");
struct s_1442c9120_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9120_33) == 40, "");
struct s_1442c9120_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9120_34) == 48, "");
struct s_1442c9120_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9120_36) == 40, "");
struct s_1442c9120_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9120_37) == 48, "");
#define s_1442c9230_0 class_1465caa80

struct s_14002dec0_36;
#define s_1442c9230_0 class_1465caa80
struct class_1465caa80;
struct s_140051d40_34;

void class_1465d7a10__vf1(uint64_t a1, struct s_1442c9120_1 *a2);
uint64_t sub_1442c9230(struct s_1442c9230_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1442c9290(struct s_144ecff10_0 *a1);

#ifdef __cplusplus
}
#endif
