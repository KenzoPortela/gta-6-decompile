#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140676c50_33 s_140003730_35
#define s_140676c50_34 s_140001440_34

struct s_140676c50_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676c50_32) == 144, "");
struct s_140676c50_35 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3356];
    uint8_t f0x1058_8;
    uint8_t _pad_0x1059[327];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[39];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676c50_35) == 4556, "");

int8_t sub_140676c50(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
