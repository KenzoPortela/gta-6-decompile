#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a20c0_0 s_14016c040_0
#define s_1402a20c0_32 s_140004ce0_1

struct s_1402a20c0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[1];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a20c0_1) == 57, "");

struct s_14016c040_0;
struct s_1402a20c0_1;

extern uint64_t g_14abbe958;

int8_t sub_1402a20c0(struct s_1402a20c0_0 *a1, struct s_1402a20c0_1 *a2);

#ifdef __cplusplus
}
#endif
