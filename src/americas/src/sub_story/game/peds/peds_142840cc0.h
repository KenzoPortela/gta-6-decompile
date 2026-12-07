#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142840cc0_1 s_1400016d0_33
#define s_142840cc0_33 s_1400019e0_34
#define s_142841080_0 s_140df5050_82
#define s_142841080_32 s_1403d1c40_34
#define s_142841080_33 s_140057c80_38

struct s_142840cc0_0 {
    uint8_t _pad_0x0[3312];
    uint32_t f0xcf0_32;
    uint32_t f0xcf4_32;
    uint32_t f0xcf8_32;
    uint8_t _pad_0xcfc[64];
    uint32_t f0xd3c_32;
    uint32_t f0xd40_32;
    uint32_t f0xd44_32;
    uint8_t _pad_0xd48[64];
    uint32_t f0xd88_32;
    uint32_t f0xd8c_32;
    uint32_t f0xd90_32;
    uint8_t _pad_0xd94[64];
    uint32_t f0xdd4_32;
    uint32_t f0xdd8_32;
    uint32_t f0xddc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142840cc0_0) == 3552, "");
struct s_142840cc0_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142840cc0_32) == 424, "");

struct s_142840cc0_0;
struct s_1400016d0_33;
struct s_140df5050_82;

extern uint64_t g_1478b05a8;
extern uint8_t g_14a9ad93c[];
extern uint8_t g_14a9ad940[];
extern uint8_t g_14a9ad944[];
extern uint8_t g_14a9ad958[];
extern uint8_t g_14a9ad95c[];
extern uint8_t g_14a9ad960[];
extern uint32_t g_14a9ad974;

void sub_142840cc0(struct s_142840cc0_0 *a1, struct s_142840cc0_1 *a2);
void sub_142841080(struct s_142841080_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
