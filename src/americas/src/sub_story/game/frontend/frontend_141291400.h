#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141291400_32 s_1400016d0_33
#define s_141291400_0 s_141140fe0_0
#define s_141291400_33 s_140082570_33
#define s_141291400_34 s_1400cbc00_34
#define s_141291400_35 s_140003c30_33
#define s_141291400_37 s_1407c8610_34
#define s_1452c44c0_0 s_1400016d0_33

struct s_141291400_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[40];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2142];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291400_36) == 2208, "");

struct s_141140fe0_0;
struct s_1400016d0_33;

int8_t sub_141291400(struct s_141291400_0 *a1, void *a2);
int8_t sub_141291560(struct s_1452c44c0_0 *a1);

#ifdef __cplusplus
}
#endif
