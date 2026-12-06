#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140235000_39 s_140007c20_0
#define s_140235000_0 s_14002cd70_0
#define s_140235000_40 s_14002eb40_47
#define s_140235000_32 s_140001550_32
#define s_140235000_33 s_140003a10_33
#define s_140235000_35 s_140003a10_33
#define s_140235000_36 s_140003a10_33
#define s_140235000_37 s_140003a10_33
#define s_140235000_38 s_140003a10_33
#define s_140235000_41 s_140003a10_33
#define s_140235000_42 s_140003a10_33
#define s_140235000_43 s_140003a10_33
#define s_140235000_44 s_1400095e0_35
#define s_140235000_45 s_140003a10_33
#define s_140235000_46 s_140003a10_33

struct s_140235000_34 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[46];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140235000_34) == 5185, "");

struct s_14002cd70_0;

void sub_140235000(struct s_140235000_0 *a1);

#ifdef __cplusplus
}
#endif
