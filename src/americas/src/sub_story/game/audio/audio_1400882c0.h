#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400882c0_0 s_1400016d0_33
#define s_1400882c0_36 s_14002cd70_0
#define s_1400882c0_40 s_14002eb40_47
#define s_1400882c0_32 s_140001550_32
#define s_1400882c0_37 s_140003a10_33
#define s_1400882c0_38 s_140064630_40
#define s_1400882c0_39 s_140003a10_33
#define s_1400882c0_41 s_140003a10_33
#define s_1400882c0_42 s_140003a10_33
#define s_1400882c0_43 s_140003a10_33
#define s_1400882c0_44 s_140040120_33
#define s_1400882c0_45 s_140003a10_33
#define s_1400882c0_46 s_140003a10_33
#define s_1400882c0_47 s_140003a10_33
#define s_1400882c0_48 s_140003a10_33
#define s_1400882c0_49 s_1400095e0_35
#define s_1400882c0_50 s_140003a10_33
#define s_1400882c0_51 s_140003a10_33
#define s_1400882c0_52 s_140003a10_33
#define s_1400882c0_53 s_140003a10_33

struct s_1400882c0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[99];
    uint8_t f0x103_8;
    uint8_t _pad_0x104[80];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t f0x156_8;
    uint8_t _pad_0x157[4499];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[24];
    uint8_t f0x138a_8;
    uint8_t _pad_0x138b[173];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400882c0_2) == 5185, "");
struct s_1400882c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[308];
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[3];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400882c0_33) == 337, "");
struct s_1400882c0_34 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400882c0_34) == 176, "");
struct s_1400882c0_35 {
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400882c0_35) == 337, "");
#define s_1400882c0_1 class_1462e68f0

struct s_1400016d0_33;
#define s_1400882c0_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400882c0_2;

int32_t sub_1400882c0(struct s_1400882c0_0 *a1, struct s_1400882c0_1 *a2, struct s_1400882c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
