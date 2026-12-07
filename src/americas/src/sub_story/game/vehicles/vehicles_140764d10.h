#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

#define FD_SLOTS_class_1463cd450 FD_SLOTS_class_1463cd210
struct class_1463cd450_vtbl { FD_SLOTS_class_1463cd450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd450_vtbl) == 184, "");
#define FD_FIELDS_class_1463cd450 FD_FIELDS_class_1463cd210
struct class_1463cd450 { union { struct class_1463cd450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd450 
#ifdef __cplusplus
int32_t vf22(struct s_140001440_32 *a2); int8_t vf14(struct s_14000a690_32 *a2, struct s_14005c700_37 *a3); struct class_1463cd450 * ctor_2(); struct class_1463cd450 * vf0(uint32_t a2); struct class_1463cd450 * vf1(); uint128_t vf6(uint64_t a2, struct s_14000e2a0_36 *a3); uint128_t vf6(uint64_t a2, struct s_14000e2a0_36 *a3, uint64_t x1); uint64_t vf16(); uint64_t vf17(struct s_140001440_32 *a2); uint64_t vf2(struct s_1400016d0_33 *a2); uint64_t vf7(uint64_t a2, struct s_14000e2a0_36 *a3); void ctor(struct class_1463cd450 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd450) == 7316, "");
struct s_140764d10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[420];
    uint64_t f0x1cc_64;
    uint8_t _pad_0x1d4[560];
    uint64_t f0x404_64;
    uint8_t _pad_0x40c[580];
    uint16_t f0x650_16;
    uint8_t _pad_0x652[6];
    uint16_t f0x658_16;
    uint8_t _pad_0x65a[270];
    uint16_t f0x768_16;
    uint8_t _pad_0x76a[22];
    uint64_t f0x780_64;
    uint32_t f0x788_32;
    uint64_t f0x78c_64;
    uint32_t f0x794_32;
    uint32_t f0x798_32;
    uint32_t f0x79c_32;
    uint64_t f0x7a0_64;
    uint64_t f0x7a8_64;
    uint32_t f0x7b0_32;
    uint64_t f0x7b4_64;
    uint32_t f0x7bc_32;
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140764d10_0) == 1985, "");
#define s_140764d40_32 class_146628a10
#define s_140764d40_33 class_146628a10
#define s_140764d40_34 class_146628a10

struct class_1463cd2d0;
struct class_1463cd510;
struct s_140764d10_0;

extern const uint8_t g_1463cd2d0[];
extern const uint8_t g_1463cd510[];
extern uint64_t g_14a1e8950;

void sub_140764d10(struct s_140764d10_0 *a1, uint8_t a2);
uint64_t sub_140764d40(uint64_t a1);

#ifdef __cplusplus
}
#endif
