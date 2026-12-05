#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140539af0_32 s_140001550_32
#define s_140539af0_33 s_140003a10_33
#define s_140539af0_34 s_140001550_33
#define s_140539af0_35 s_140003a10_33
#define s_140539af0_36 s_140003a10_33
#define s_140539af0_37 s_140003a10_33
#define s_140539f40_32 s_140001550_32
#define s_140539fc0_1 s_140003fc0_0
#define s_140539fc0_32 s_14003eee0_32
#define s_14053a080_32 s_140003a10_33

struct s_140539f40_33 {
    uint8_t _pad_0x0[2397];
    uint8_t f0x95d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539f40_33) == 2398, "");

struct s_140003fc0_0;

extern uint8_t g_14876feb0[];
extern uint8_t g_14876fec0[];
extern uint8_t g_14876fed0[];
extern uint8_t g_14876fee0[];
extern uint8_t g_14876fff0[];
extern uint8_t g_148770040[];
extern uint8_t g_148770060[];
extern uint8_t g_148770070[];
extern uint32_t g_148770090;
extern uint32_t g_148d7aa14;
extern uint32_t g_148d7aa18;
extern uint32_t g_148d7aa1c;
extern uint32_t g_14999ec44;

int32_t sub_140539af0(void *a1, void *a2, void *a3);
int8_t sub_140539f40(void);
float sub_140539f60(uint8_t a1);
void sub_140539fc0(void *a1, struct s_140539fc0_1 *a2);
int8_t sub_14053a080(void *a1);

#ifdef __cplusplus
}
#endif
