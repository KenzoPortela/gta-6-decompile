#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c06150_32 s_140001550_32
#define s_140c06150_33 s_140001550_33
#define s_140c06150_34 s_140538e50_0
#define s_140c06150_35 s_140057c80_38

struct s_140c060a0_0 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint32_t f0x3a0_32;
    uint16_t f0x3a4_16;
    uint8_t _pad_0x3a6[42];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[32];
    uint64_t f0x3f8_64;
    uint64_t f0x400_64;
    uint32_t f0x408_32;
    uint16_t f0x40c_16;
    uint8_t _pad_0x40e[42];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[32];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint32_t f0x470_32;
    uint16_t f0x474_16;
    uint8_t _pad_0x476[42];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[32];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c060a0_0) == 1232, "");
struct s_140c060a0_32 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c060a0_32) == 1200, "");
struct s_140c06150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[712];
            uint64_t f0x2c8_64;
            uint16_t f0x2d0_16;
            uint8_t _pad_0x2d2[2];
            uint16_t f0x2d4_16;
            uint8_t _pad_0x2d6[42];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[32];
            uint64_t f0x328_64;
            uint64_t f0x330_64;
            uint16_t f0x338_16;
            uint8_t f0x33a_8;
            uint8_t _pad_0x33b[1];
            uint16_t f0x33c_16;
            uint8_t _pad_0x33e[2];
            uint64_t f0x340_64;
            uint8_t _pad_0x348[72];
            uint64_t f0x390_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint32_t f0x2d0_32;
            uint8_t _pad1_0x2d4[100];
            uint32_t f0x338_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c06150_0) == 920, "");

struct s_140c060a0_0;
struct s_140c06150_0;

extern uint8_t g_148003110[];
extern uint8_t g_148003118[];
extern uint8_t g_14800311a[];
extern uint8_t g_14800311c[];
extern uint8_t g_148003120[];
extern uint8_t g_148003148[];
extern uint8_t g_148003150[];
extern uint8_t g_148003170[];
extern uint64_t g_1480031d8;
extern uint64_t g_148003240;
extern uint64_t g_1480032a8;
extern uint64_t g_148003310;
extern uint64_t g_148003378;
extern uint64_t g_1480033e0;
extern uint64_t g_148003448;
extern uint32_t g_148003450;

void sub_140c06080(struct s_140c060a0_0 *a1);
void sub_140c060a0(struct s_140c060a0_0 *a1);
void sub_140c06150(struct s_140c06150_0 *a1);

#ifdef __cplusplus
}
#endif
