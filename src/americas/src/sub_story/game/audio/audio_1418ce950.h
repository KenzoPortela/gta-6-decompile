#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418cec60_33 s_1400016d0_33
#define s_1418cec60_51 s_1400016d0_33
#define s_1418ce950_32 s_140026960_0
#define s_1418ce950_34 s_14004d3c0_1
#define s_1418cec60_0 s_140007210_32
#define s_1418cec60_32 s_140001550_32
#define s_1418cec60_34 s_140003a10_33
#define s_1418cec60_37 s_141748ce0_35
#define s_1418cec60_38 s_140026270_2
#define s_1418cec60_39 s_1401b0df0_42
#define s_1418cec60_41 s_1401648f0_34
#define s_1418cec60_42 s_14003b350_33
#define s_1418cec60_43 s_140003a10_33
#define s_1418cec60_44 s_140003a10_33
#define s_1418cec60_45 s_1401648f0_34
#define s_1418cec60_46 s_14004a9e0_33
#define s_1418cec60_47 s_14002dec0_2
#define s_1418cec60_48 s_140001440_34
#define s_1418cec60_49 s_1400065c0_32
#define s_1418cec60_50 s_141748ce0_34

struct s_1418ce950_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce950_33) == 40, "");
struct s_1418cec60_35 {
    uint8_t _pad_0x0[4684];
    uint8_t f0x124c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec60_35) == 4685, "");
struct s_1418cec60_40 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cec60_40) == 33, "");
#define s_1418cec60_36 class_1463e5de0

struct class_146535930;
struct s_140007210_32;

void sub_1418cec00(struct class_146535930 *a1, uint32_t a2, void *a3, uint128_t a4);
void sub_1418cec60(struct s_1418cec60_0 *a1, struct class_146535930 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
