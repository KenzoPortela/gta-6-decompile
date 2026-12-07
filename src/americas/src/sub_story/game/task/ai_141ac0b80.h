#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac0d90_0 s_140c14570_0
#define s_141ac0b80_32 s_140001550_32
#define s_141ac0b80_33 s_140003a10_33
#define s_141ac0b80_35 s_140005030_32
#define s_141ac0d90_3 s_141ac0b80_35
#define s_141ac0b80_36 s_140003a10_33
#define s_141ac0b80_37 s_140003a10_33
#define s_141ac0b80_38 s_140003a10_33
#define s_141ac0b80_39 s_140003a10_33
#define s_141ac0b80_40 s_140003a10_33
#define s_141ac0d90_32 s_140001550_32
#define s_141ac0d90_33 s_140aede00_33
#define s_141ac0d90_35 s_140307320_34
#define s_141ac0d90_36 s_140aede00_36
#define s_141ac0d90_37 s_14001cf20_0
#define s_141ac0d90_38 s_1401004e0_37
#define s_141ac0d90_39 s_140003730_35
#define s_141ac0d90_40 s_140014c20_0

struct s_141ac0b80_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac0b80_34) == 4544, "");
struct s_141ac0d90_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac0d90_34) == 78098, "");

struct s_140c14570_0;
struct s_140005030_32;

int32_t sub_141ac0b80(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4);
int32_t sub_141ac0d90(struct s_141ac0d90_0 *a1, uint32_t a2, uint32_t a3, struct s_141ac0d90_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
