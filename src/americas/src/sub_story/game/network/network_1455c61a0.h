#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c61a0_0 s_14037f420_0
#define s_1455c61a0_32 s_14003b4a0_32

struct s_1455c61a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c61a0_1) == 40, "");

struct s_14037f420_0;
struct s_1455c61a0_1;

extern uint32_t g_1492e13c4;
extern uint32_t g_1492e13c8;
extern uint32_t g_1492e13cc;
extern uint32_t g_1492e13d0;
extern uint32_t g_1492e13d4;
extern uint32_t g_1492e13d8;
extern uint32_t g_1492e13dc;
extern uint8_t g_1492e13e0[];
extern uint32_t g_1492e13e4;
extern uint32_t g_1492e13e8;
extern uint32_t g_1492e13ec;
extern uint32_t g_1492e13f0;
extern uint32_t g_1492e13f4;
extern uint32_t g_1492e13f8;
extern uint32_t g_1492e13fc;
extern uint8_t g_1492e1400[];
extern uint32_t g_1492e1404;
extern uint32_t g_1492e1408;
extern uint32_t g_1492e140c;
extern uint32_t g_1492e1410;
extern uint32_t g_1492e1414;

uint64_t sub_1455c61a0(struct s_1455c61a0_0 *a1, struct s_1455c61a0_1 *a2);

#ifdef __cplusplus
}
#endif
