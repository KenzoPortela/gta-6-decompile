#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140953f80_36 s_1400019e0_34
#define s_140953f80_37 s_14002eb40_36
#define s_140953f80_38 s_14002eb40_36
#define s_140953f80_39 s_1400019e0_34

struct s_140953f80_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[1];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140953f80_33) == 116, "");
struct s_140953f80_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[37];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[1];
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[1];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140953f80_35) == 116, "");
#define s_140953f80_0 class_1462e68f0
#define s_140953f80_34 class_1462e68f0
#define s_140953f80_32 class_1463e5de0

#define s_140953f80_0 class_1462e68f0
struct class_1462e68f0;

extern uint8_t g_147661278[];
extern uint64_t g_147661280;
extern uint8_t g_1476627b8[];
extern uint8_t g_1476627c8[];
extern uint8_t g_1476627e5[];
extern uint8_t g_1476627e8[];

int32_t sub_140953f80(struct s_140953f80_0 *a1);

#ifdef __cplusplus
}
#endif
