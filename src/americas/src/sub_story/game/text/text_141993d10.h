#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141993d10_34 s_1401eb240_34
#define s_141993d10_1 s_1401af780_32
#define s_141993d10_32 s_1405334e0_37
#define s_141993d10_35 s_140096f50_41
#define s_141993e20_0 s_140007210_32
#define s_140d2ff80_0 s_1400016d0_33

struct s_141993d10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993d10_0) == 16, "");
struct s_141993d10_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993d10_33) == 24, "");

struct s_1400016d0_33;
struct s_141993d10_0;
struct s_1401af780_32;
struct s_140007210_32;

uint64_t sub_141993d10(struct s_141993d10_0 *a1, struct s_141993d10_1 *a2);
struct s_140d2ff80_0 *sub_141993e20(struct s_141993e20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
