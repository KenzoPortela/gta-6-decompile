#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102ffa0_0 s_14102ff60_0
#define s_1410302d0_0 s_14102ff60_0
#define s_14102ffa0_34 s_140050480_35
#define s_14102ffa0_36 s_140003730_35
#define s_14102ffa0_37 s_140001440_34
#define s_14102ffa0_38 s_14003d350_38
#define s_14102ffa0_39 s_140085180_32

struct s_14102ff60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4016];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[767];
    union { uint32_t f0x1310_32; float f0x1310_f32; };
    uint8_t _pad_0x1314[44];
    union { uint32_t f0x1340_32; float f0x1340_f32; };
    uint8_t _pad_0x1344[317];
    uint8_t f0x1481_8;
    uint8_t _pad_0x1482[110];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[370];
    uint8_t f0x16b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ff60_0) == 5812, "");
struct s_14102ffa0_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ffa0_33) == 4288, "");
struct s_14102ffa0_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ffa0_35) == 144, "");
#define s_14102ff60_32 class_1462e6510
#define s_14102ffa0_32 class_1462e6510
#define s_1410302d0_32 class_1462e6510

struct s_14102ff60_0;
struct s_14102ff60_0;
struct s_14102ff60_0;

void sub_14102ff60(struct s_14102ff60_0 *a1);
void sub_14102ffa0(struct s_14102ffa0_0 *a1);
void sub_1410302d0(struct s_1410302d0_0 *a1);

#ifdef __cplusplus
}
#endif
