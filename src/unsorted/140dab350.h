#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dab350_0 s_140214c90_1
#define s_140dab350_34 s_14001b020_1

struct s_140dab350_32 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint64_t f0x1408_64;
    uint64_t f0x1410_64;
    uint64_t f0x1418_64;
    uint16_t f0x1420_16;
    uint16_t f0x1422_16;
    uint8_t _pad_0x1424[36];
    uint8_t f0x1448_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab350_32) == 5193, "");
struct s_140dab350_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dab350_33) == 36, "");

struct s_140214c90_1;

void sub_140dab350(struct s_140dab350_0 *a1, uint32_t a2);
uint64_t sub_140dab5b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
