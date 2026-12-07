#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d55720_0 s_140cf18b0_0
#define s_140d55720_33 s_140133020_3
#define s_140d55c70_0 s_1400fb5b0_33
#define s_140d55d90_0 s_140005030_32

struct s_140d55720_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[504];
    uint64_t f0x220_64;
    uint16_t f0x228_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d55720_32) == 554, "");

struct s_140cf18b0_0;
struct s_1400fb5b0_33;
struct s_140005030_32;

extern uint32_t g_14a1e8478;
extern uint32_t g_14a1e847c;
extern uint32_t g_14a1e8480;
extern uint32_t g_14a1e8484;
extern uint32_t g_14a1e84ac;
extern uint32_t g_14a1e84b0;
extern uint32_t g_14a1e84c4;
extern uint32_t g_14a1e84c8;
extern uint32_t g_14a1e84dc;
extern uint32_t g_14a1e84e0;

uint64_t sub_140d55720(struct s_140d55720_0 *a1, uint32_t a2, uint32_t a3);
struct s_140d55c70_0 *sub_140d55c70(struct s_140d55c70_0 *a1, float a2, uint8_t a3);
float sub_140d55c90(float a1, float a2, void *a3);
uint64_t sub_140d55ce0(uint128_t a1, uint128_t a2);
float sub_140d55d50(float a1, float a2, void *a3);
uint128_t sub_140d55d90(struct s_140d55d90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
