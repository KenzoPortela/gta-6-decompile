#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141052060_35 s_140004430_0
#define s_141051fb0_32 s_140060330_0
#define s_141051fb0_0 s_140346ea0_0
#define s_141052060_1 s_14002eb40_36
#define s_141052060_32 s_140001550_32
#define s_141052060_33 s_140003a10_33
#define s_141052060_34 s_1400313f0_36
#define s_141052060_36 s_140003a10_33
#define s_141052060_37 s_14002eb40_36
#define s_141052060_38 s_140003a10_33
#define s_141052060_39 s_14002eb40_36
#define s_141052060_40 s_140003a10_33
#define s_141052060_41 s_14002eb40_36
#define s_141052060_42 s_140003a10_33
#define s_141052060_43 s_14002eb40_36
#define s_141052060_44 s_140003a10_33
#define s_141052060_45 s_14002eb40_36
#define s_141052060_46 s_140003a10_33
#define s_141052060_47 s_140003a10_33
#define s_141052060_48 s_1402aa5c0_1
#define s_141052060_49 s_140003a10_33

struct s_141052060_0 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[65];
    uint8_t f0x201_8;
    uint8_t _pad_0x202[61];
    uint8_t f0x23f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052060_0) == 576, "");

struct s_140346ea0_0;
struct s_141052060_0;
struct s_14002eb40_36;

extern uint8_t g_146d30fe8[];
extern uint64_t g_149dd6ef0;
extern uint8_t g_149dd6f00[];
extern uint16_t g_149dd6f20;
extern uint16_t g_149dd6f22;
extern uint16_t g_149dd6f24;
extern uint16_t g_149dd6f26;
extern uint16_t g_149dd6f28;
extern uint16_t g_149dd6f2a;
extern uint16_t g_149dd6f2c;

int8_t sub_141051fb0(struct s_141051fb0_0 *a1, struct s_141052060_1 *a2, uint64_t a3, uint128_t a4);
int32_t sub_141052060(struct s_141052060_0 *a1, struct s_141052060_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
