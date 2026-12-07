#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140264220_32 s_14007cb10_16
#define s_140264220_33 s_14004af20_35

struct s_140264220_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[699];
    uint8_t f0x2c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140264220_1) == 708, "");
struct s_140264220_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[640];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[32];
    uint8_t f0x2f0_8;
    uint8_t f0x2f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140264220_34) == 754, "");
struct s_140264220_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[24];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[2];
    uint8_t f0x1ab_8;
    uint8_t _pad_0x1ac[12];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140264220_35) == 448, "");
#define s_140264220_0 class_1466d0d20

#define s_140264220_0 class_1466d0d20
struct class_1466d0d20;
struct s_140264220_1;

extern uint8_t g_14a924d99[];
extern uint8_t g_14a924d9a[];
extern uint8_t g_14a925420[];
extern uint64_t g_14a92c440;
extern uint8_t g_14a92c450[];
extern uint8_t g_14a92d500[];
extern uint8_t g_14a942ee0[];
extern uint64_t g_14a942ef0;

void sub_140264220(struct s_140264220_0 *a1, struct s_140264220_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
