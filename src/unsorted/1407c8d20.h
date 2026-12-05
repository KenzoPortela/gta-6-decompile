#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c8d70_32 s_140001440_32
#define s_1407c8d70_35 s_140096f50_198

struct s_1407c8d70_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8d70_33) == 128, "");
struct s_1407c8d70_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[65];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c8d70_34) == 170, "");

extern uint32_t g_1468a94ac;
extern uint32_t g_147642430;
extern uint32_t g_147643440;
extern uint32_t g_147643c50;
extern uint32_t g_147644458;
extern uint32_t g_147644c60;
extern uint32_t g_147645468;

void sub_1407c8d20(void);
int32_t sub_1407c8d40(void);
void sub_1407c8d70(void);

#ifdef __cplusplus
}
#endif
