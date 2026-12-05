#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041bc50_32 s_140001550_32
#define s_14041bc50_33 s_140001550_33
#define s_14041bc50_34 s_1400095e0_32
#define s_14041bc50_36 s_14005d3e0_42
#define s_14041bc50_37 s_1400095e0_32
#define s_14041bc50_39 s_1400682f0_33
#define s_14041bc50_40 s_14041bc50_38

struct s_14041bc50_35 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041bc50_35) == 152, "");
struct s_14041bc50_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041bc50_38) == 24, "");

extern uint32_t g_146b15f8c;
extern uint64_t g_146b15f90;
extern uint64_t g_14856f1b0;
extern uint8_t g_14856f1b8[];
extern uint16_t g_14856f1ba;
extern uint8_t g_14856f1c8[];
extern uint16_t g_14856f1ca;
extern uint16_t g_14856f1d8;
extern uint16_t g_14856f1e0;
extern uint8_t g_148570200;
extern uint64_t g_148570218;
extern uint8_t g_148570228;
extern uint8_t g_14857022c;
extern uint8_t g_148570230[];
extern uint32_t g_148570234;
extern uint64_t g_148570238;
extern uint32_t g_148570240;
extern uint64_t g_14abcd238;

void sub_14041bc50(void);

#ifdef __cplusplus
}
#endif
