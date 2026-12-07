#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d53b00_32 s_140001550_32
#define s_141d53b00_33 s_140003a10_33
#define s_141d53b00_35 s_140213100_33
#define s_141d53b00_36 s_140003a10_33
#define s_141d53b00_37 s_140003a10_33
#define s_141d53b00_38 s_140003a10_33
#define s_141d53b00_39 s_140003a10_33
#define s_141d53cb0_32 s_140001550_32
#define s_141d53cb0_33 s_140aede00_33
#define s_141d53cb0_34 s_140003a10_33
#define s_141d53cb0_35 s_14004d0b0_0
#define s_141d53cb0_36 s_1400065c0_32
#define s_141d53cb0_37 s_140001550_33
#define s_141d53cb0_38 s_140001550_33
#define s_141d53cb0_39 s_140a02170_33
#define s_141d53cb0_41 s_140001550_33

struct s_141d53b00_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d53b00_16) == 4544, "");
struct s_141d53b00_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d53b00_34) == 4544, "");
struct s_141d53cb0_0 {
    uint8_t _pad_0x0[78064];
    uint32_t f0x130f0_32;
    uint32_t f0x130f4_32;
    uint64_t f0x130f8_64;
    uint8_t _pad_0x13100[72];
    uint32_t f0x13148_32;
    uint32_t f0x1314c_32;
    uint64_t f0x13150_64;
    uint8_t _pad_0x13158[72096];
    uint32_t f0x24af8_32;
    uint32_t f0x24afc_32;
    uint64_t f0x24b00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d53cb0_0) == 150280, "");
struct s_141d53cb0_40 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d53cb0_40) == 26, "");

struct s_141d53cb0_0;

void sub_141d53b00(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_141d53cb0(struct s_141d53cb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
