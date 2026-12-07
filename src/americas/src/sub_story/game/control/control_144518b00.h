#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144518b00_44 s_1406b19e0_16
#define s_144518b00_32 s_140613f30_0
#define s_144518b00_34 s_14000c2f0_35
#define s_144518b00_35 s_14342cd30_32
#define s_144518b00_36 s_140c272f0_34
#define s_144518b00_37 s_143eab070_33
#define s_144518b00_38 s_1400682f0_33
#define s_144518b00_40 s_140003340_34
#define s_144518b00_41 s_142afc5f0_32
#define s_144518b00_42 s_140003340_34
#define s_144518b00_43 s_140c272f0_34
#define s_144518b00_46 s_1400682f0_33
#define s_144518b00_47 s_14000c2f0_34
#define s_144518b00_48 s_140c272f0_34
#define s_144518b00_50 s_1400682f0_33
#define s_144518b00_52 s_140003340_34
#define s_144518b00_53 s_142afc5f0_32
#define s_144518b00_54 s_140005030_32
#define s_144518b00_55 s_1400ca9a0_35
#define s_144518b00_56 s_140003340_34
#define s_144518b00_57 s_140003340_34
#define s_144518b00_58 s_140003340_34
#define s_144518b00_59 s_140003340_34
#define s_144518b00_60 s_140003340_34
#define s_144518b00_61 s_140003340_34
#define s_144518b00_62 s_140003340_34

struct s_144518b00_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[6];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[30];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518b00_33) == 210, "");
struct s_144518b00_39 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518b00_39) == 124, "");
struct s_144518b00_45 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518b00_45) == 56, "");
struct s_144518b00_49 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518b00_49) == 64, "");
struct s_144518b00_51 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518b00_51) == 100, "");

int8_t sub_144518b00(uint32_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
