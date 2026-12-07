#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d269b0_32 s_1400095e0_32
#define s_141d269b0_33 s_14157fab0_33
#define s_141d269b0_34 s_140072420_39
#define s_141d269b0_35 s_1400189b0_35
#define s_141d269b0_36 s_140072420_39
#define s_141d269b0_38 s_140003c30_33
#define s_141d269b0_39 s_14011ca30_32

struct s_141d269b0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d269b0_37) == 18, "");

extern uint8_t g_1476514c8[];
extern uint32_t g_1476514cc;
extern uint8_t g_1476514d0[];

int32_t sub_141d269b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
