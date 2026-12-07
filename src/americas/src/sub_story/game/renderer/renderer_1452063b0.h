#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452063b0_33 s_14002cd70_0
#define s_1452063b0_38 s_14002eb40_47
#define s_1452063b0_32 s_140001550_32
#define s_1452063b0_34 s_140918270_32
#define s_1452063b0_35 s_1402c2360_34
#define s_1452063b0_36 s_140003a10_33
#define s_1452063b0_37 s_140ca0e80_40
#define s_1452063b0_39 s_140104090_38
#define s_1452063b0_40 s_140003a10_33
#define s_1452063b0_41 s_140003a10_33
#define s_1452063b0_42 s_140003a10_33
#define s_1452063b0_43 s_140003a10_33
#define s_1452063b0_44 s_140003a10_33
#define s_1452063b0_45 s_140003a10_33
#define s_1452063b0_46 s_140003a10_33
#define s_1452063b0_47 s_140038110_0
#define s_1452063b0_48 s_140003a10_33
#define s_1452063b0_49 s_140003a10_33
#define s_1452063b0_50 s_140003a10_33
#define s_1452063b0_51 s_140096f50_160
#define s_1452063b0_53 s_140003a10_33
#define s_1452063b0_54 s_140003a10_33

struct s_1452063b0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1579];
    uint64_t f0x860_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452063b0_0) == 2152, "");
struct s_1452063b0_52 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452063b0_52) == 40, "");

struct s_1452063b0_0;

void sub_1452063b0(struct s_1452063b0_0 *a1);

#ifdef __cplusplus
}
#endif
