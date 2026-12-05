#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140511d60_0 s_140070be0_32
#define s_140511d60_34 s_140070be0_33
#define s_140511d60_33 s_140229490_32
#define s_140511d60_35 s_1402dd990_39
#define s_140511d60_36 s_14049d1a0_33
#define s_140511d60_32 s_140001550_32
#define s_140511d60_38 s_14003aff0_32
#define s_140511d60_40 s_14002c4f0_0
#define s_140511d60_42 s_140049700_32
#define s_140511d60_43 s_140003a10_33
#define s_140511d60_44 s_140003a10_33
#define s_140511d60_45 s_14005bce0_47
#define s_140511d60_46 s_140006c10_32
#define s_140511d60_47 s_1400535c0_34
#define s_144ed1b50_1 s_140701fb0_32

struct s_140511d60_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d60_37) == 44, "");
struct s_140511d60_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d60_39) == 24, "");
struct s_140511d60_41 {
    uint8_t _pad_0x0[116];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[27];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d60_41) == 152, "");

struct s_140070be0_32;
struct s_140701fb0_32;

extern uint8_t g_14a942c40[];
extern uint64_t g_14a942c50;

void sub_140511d60(struct s_140511d60_0 *a1, uint128_t a2, struct s_144ed1b50_1 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
