#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408354e0_0 s_140372fc0_0
#define s_140835540_0 s_140372fc0_0
#define s_140835630_0 s_140372fc0_0
#define s_140835680_0 s_140372fc0_0

struct s_140835480_0 {
    uint8_t _pad_0x0[512];
    uint16_t f0x200_16;
    uint8_t _pad_0x202[2];
    uint64_t f0x204_64;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[20];
    uint32_t f0x224_32;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[4];
    uint64_t f0x234_64;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint8_t f0x24c_8;
    uint8_t _pad_0x24d[3];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[4];
    uint64_t f0x25c_64;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t f0x274_8;
    uint8_t f0x275_8;
    uint8_t _pad_0x276[2];
    uint32_t f0x278_32;
    uint64_t f0x27c_64;
    uint32_t f0x284_32;
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64;
    uint16_t f0x2a8_16;
    uint32_t f0x2aa_32;
    uint16_t f0x2ae_16;
    uint8_t _pad_0x2b0[4];
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140835480_0) == 712, "");

struct s_140835480_0;
struct s_140372fc0_0;
struct s_140372fc0_0;
struct s_140372fc0_0;
struct s_140372fc0_0;

extern uint8_t g_14759e848[];
extern uint8_t g_14759e84c[];

void sub_140835480(struct s_140835480_0 *a1);
void sub_1408354e0(struct s_1408354e0_0 *a1);
int32_t sub_140835540(struct s_140835540_0 *a1);
uint64_t sub_140835630(struct s_140835630_0 *a1);
uint64_t sub_140835680(struct s_140835680_0 *a1);
void sub_1408356d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
