#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140325e70_0 s_1402feac0_0
#define s_140325e70_34 s_1400095a0_32

struct s_140325e70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[82264];
    uint64_t f0x14188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325e70_32) == 82320, "");
struct s_140325e70_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[22];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325e70_33) == 240, "");
struct s_140325e70_35 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[6];
    uint16_t f0xd6_16;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[16];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140325e70_35) == 240, "");

struct s_1402feac0_0;

extern uint64_t g_149dd7170;
extern uint32_t g_149dd7190;
extern uint64_t g_149dd71a0;

void sub_140325e70(struct s_140325e70_0 *a1);

#ifdef __cplusplus
}
#endif
