#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140735f40_0 s_1400554e0_0
#define s_140735f40_34 s_140003a10_33
#define s_140735f40_35 s_140003a10_33
#define s_140735f40_36 s_1400095e0_35
#define s_140735f40_37 s_140003a10_33
#define s_140735f40_38 s_140003a10_33
#define s_140735f40_39 s_140003a10_33

struct s_140735f40_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735f40_32) == 96, "");
struct s_140735f40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4832];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735f40_33) == 5185, "");

struct s_1400554e0_0;

void sub_140735f40(struct s_140735f40_0 *a1);

#ifdef __cplusplus
}
#endif
