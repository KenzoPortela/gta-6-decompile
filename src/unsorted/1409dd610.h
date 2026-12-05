#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409dd610_32 s_140001550_32
#define s_1409dd610_33 s_140003a10_33
#define s_1409dd610_35 s_1400095e0_35
#define s_1409dd610_36 s_140003a10_33
#define s_1409dd610_37 s_1400095e0_35
#define s_1409dd610_38 s_140003a10_33

struct s_1409dd610_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd610_34) == 4784, "");

void sub_1409dd610(uint16_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
