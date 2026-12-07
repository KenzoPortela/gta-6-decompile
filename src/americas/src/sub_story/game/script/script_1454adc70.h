#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454adc70_0 s_14002cd70_0
#define s_1454adc70_35 s_14002eb40_47
#define s_1454adc70_39 s_1402357a0_36
#define s_1454adc70_36 s_140003a10_33
#define s_1454adc70_37 s_1400095e0_35
#define s_1454adc70_38 s_140003a10_33
#define s_1454adc70_40 s_140003a10_33

struct s_1454adc70_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454adc70_32) == 96, "");
struct s_1454adc70_33 {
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
_Static_assert(sizeof(struct s_1454adc70_33) == 5185, "");
#define s_1454adc70_34 class_14667ad00

struct s_14002cd70_0;

void sub_1454adc70(struct s_1454adc70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
