#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b62e10_32 s_1400016d0_33
#define s_140b63250_32 s_1400016d0_33
#define s_140b65de0_1 s_1400016d0_33
#define s_140b62e10_33 s_14002fc40_0
#define s_140b63dd0_32 s_140385c50_32
#define s_140b62d40_0 s_1400065c0_32
#define s_140b62e10_34 s_1400ce820_33
#define s_140b62e10_35 s_140003340_34
#define s_140b62e10_36 s_1405aa280_36
#define s_140b63250_33 s_14016a500_39
#define s_140b63dd0_33 s_140007210_32
#define s_140b63dd0_34 s_140007210_32
#define s_140b63dd0_35 s_140007210_32
#define s_140b63dd0_36 s_140007210_32
#define s_140b65de0_32 s_140001550_32
#define s_140b65de0_34 s_14048b700_56
#define s_140b65de0_36 s_140002320_36
#define s_140b65de0_39 s_140003a10_33
#define s_140b65de0_40 s_140003fc0_33
#define s_140b65de0_41 s_14048b700_57
#define s_140b65de0_42 s_140002320_36

struct s_140b63250_35 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[4544];
    union { uint32_t f0x1330_32; float f0x1330_f32; };
    uint8_t _pad_0x1334[2940];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b63250_35) == 7864, "");
struct s_140b63250_36 {
    uint8_t _pad_0x0[1318];
    uint8_t f0x526_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b63250_36) == 1319, "");
struct s_140b65de0_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65de0_33) == 4304, "");
struct s_140b65de0_35 {
    uint8_t _pad_0x0[5676];
    uint32_t f0x162c_32;
    uint8_t _pad_0x1630[404];
    uint8_t f0x17c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65de0_35) == 6085, "");
struct s_140b65de0_37 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[12];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[4];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[7312];
    uint64_t f0x1e68_64;
    uint8_t _pad_0x1e70[64];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65de0_37) == 7864, "");
struct s_140b65de0_38 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[4];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65de0_38) == 132, "");
#define s_140b63dd0_0 class_1461efe00
#define s_140b62c00_1 class_1462e6510
#define s_140b63dd0_1 class_1462e6510
#define s_140b62e10_0 class_1466508f0
#define s_140b63250_0 class_1466508f0
#define s_140b63250_34 class_146699e40

struct class_1461efe00;
struct class_1466508f0;
#define s_140b62c00_1 class_1462e6510
struct class_1462e6510;
struct s_1400065c0_32;
#define s_140b63dd0_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern uint8_t g_149fef130;
extern uint32_t g_149fef160;
extern uint32_t g_149fef164;
extern uint32_t g_149fef168;
extern uint32_t g_149fef16c;
extern uint32_t g_149fef1c0;
extern uint32_t g_149fef1f0;
extern uint32_t g_149fef1f4;
extern uint32_t g_149fef1fc;
extern v128_t g_149fef200;

void sub_140b62c70(struct class_1461efe00 *a1, void *a2, uint32_t a3);
void sub_140b62d40(struct s_140b62d40_0 *a1, void *a2, int32_t a3, uint128_t a4);
void sub_140b62e10(struct class_1466508f0 *a1);
int8_t sub_140b63250(struct class_1466508f0 *a1);
void sub_140b63dd0(struct class_1461efe00 *a1, struct s_140b63dd0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
