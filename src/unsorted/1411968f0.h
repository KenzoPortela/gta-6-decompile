#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411968f0_32 s_140003340_34
#define s_141196940_32 s_140001440_34
#define s_141196940_35 s_1401b0df0_33

struct s_141196940_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196940_33) == 4224, "");
struct s_141196940_34 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[8];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[4];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[8];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196940_34) == 452, "");

int32_t sub_1411968f0(void *a1, uint16_t a2, uint8_t a3);
int32_t sub_141196940(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
