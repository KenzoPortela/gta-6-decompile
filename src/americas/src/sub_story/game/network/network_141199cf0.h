#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141199cf0_32 s_1400016d0_33
#define s_14119a0c0_0 s_1400016d0_33
#define s_14119a0c0_34 s_1400016d0_33
#define s_141199cf0_33 s_14005c700_43
#define s_141199cf0_35 s_140001440_32
#define s_141199cf0_36 s_14079f860_32
#define s_141199cf0_37 s_1402e5390_47
#define s_14119a0c0_33 s_14025d7f0_33
#define s_14119a160_0 s_140317be0_1
#define s_14119a160_1 s_140317be0_1

struct s_141199cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[368];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[129];
    uint8_t f0x221_8;
    uint8_t _pad_0x222[1];
    uint8_t f0x223_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141199cf0_0) == 548, "");
struct s_141199cf0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5744];
    uint8_t f0x1688_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141199cf0_34) == 5769, "");
#define s_14119a0c0_32 class_1463e5de0

struct s_141199cf0_0;
struct s_1400016d0_33;
struct s_140317be0_1;
struct s_140317be0_1;

int8_t sub_141199cf0(struct s_141199cf0_0 *a1);
int8_t sub_14119a0c0(struct s_14119a0c0_0 *a1);
int8_t sub_14119a160(struct s_14119a160_0 *a1, struct s_14119a160_1 *a2);

#ifdef __cplusplus
}
#endif
