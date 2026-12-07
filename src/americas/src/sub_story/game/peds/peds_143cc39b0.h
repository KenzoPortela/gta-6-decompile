#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cc39b0_32 s_1400dd220_37
#define s_143cc39b0_33 s_14000bb80_34
#define s_143cc39b0_34 s_1401774e0_33
#define s_143cc39b0_35 s_1402e61b0_35
#define s_143cc39b0_36 s_1400065c0_32

struct s_143cc39b0_0 {
    uint8_t _pad_0x0[13200];
    uint64_t f0x3390_64;
    uint8_t _pad_0x3398[16];
    uint32_t f0x33a8_32;
    uint16_t f0x33ac_16;
    uint16_t f0x33ae_16;
    uint32_t f0x33b0_32;
    uint8_t f0x33b4_8;
    uint8_t _pad_0x33b5[3];
    uint8_t f0x33b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cc39b0_0) == 13241, "");

struct s_143cc39b0_0;

extern uint32_t g_1499f76b0;
extern uint32_t g_1499f76b4;
extern uint32_t g_1499f76b8;

int32_t sub_143cc39b0(struct s_143cc39b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
