#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d3110_32 s_140001550_32
#define s_1411d3110_33 s_14003bf10_33
#define s_1411d3110_34 s_14003bf10_33
#define s_1411d3110_35 s_140001550_33
#define s_1411d3110_37 s_14005b6d0_0
#define s_1411d3110_38 s_140001440_34

struct s_1411d3110_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3110_36) == 24, "");

extern uint32_t g_14a14bfe8;
extern uint8_t g_14a14bfec[];
extern uint32_t g_14a151a68;
extern uint32_t g_14a15dfc8;
extern v128_t g_14a15dfd0;
extern uint32_t g_14a15dfe0;

uint64_t sub_1411d3110(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
