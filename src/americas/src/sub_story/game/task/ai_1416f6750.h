#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f6750_0 s_140001440_32
#define s_1416f6750_33 s_140876c60_33
#define s_1416f6750_34 s_140082570_33
#define s_1416f6750_35 s_1404e1ec0_0
#define s_1416f6750_36 s_140080b90_33
#define s_1416f6750_37 s_1401a7c70_34
#define s_1416f6750_38 s_140001440_34
#define s_1416f6a40_32 s_140068c00_35
#define s_1416f6a70_0 s_14167eb70_0

struct s_1416f6750_32 {
    uint8_t _pad_0x0[5587];
    uint8_t f0x15d3_8;
    uint8_t _pad_0x15d4[1452];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6750_32) == 7048, "");

struct s_140001440_32;
struct s_14167eb70_0;

extern uint32_t g_14a9508dc;
extern uint32_t g_14a95095c;
extern uint32_t g_14a9509a8;

void *sub_1416f6750(struct s_1416f6750_0 *a1, void *a2);
int32_t sub_1416f6a40(struct s_1416f6a70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
