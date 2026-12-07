#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140375c10_0 s_14002cd70_0
#define s_140375c10_34 s_14002eb40_47
#define s_140375c10_35 s_140003a10_33
#define s_140375c10_36 s_140003a10_33
#define s_140375c10_37 s_140003a10_33
#define s_140375c10_38 s_1400095e0_35

struct s_140375c10_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375c10_32) == 96, "");
struct s_140375c10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4505];
    uint8_t f0x11a1_8;
    uint8_t _pad_0x11a2[326];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375c10_33) == 5185, "");

struct s_14002cd70_0;

void sub_140375c10(struct s_140375c10_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
