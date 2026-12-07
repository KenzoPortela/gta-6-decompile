#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d660e0_32 s_1400095e0_32
#define s_141d660e0_33 s_14041bc50_35
#define s_141d660e0_34 s_1400095e0_32

struct s_141d65f10_32 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65f10_32) == 688, "");

extern v256_t g_147455a50;
extern v256_t g_147455a70;
extern v256_t g_147455a90;
extern v256_t g_147455ab0;
extern v256_t g_147455ad0;
extern v256_t g_147455af0;
extern v256_t g_147455b10;
extern uint32_t g_147455b30;
extern v128_t g_147455e90;
extern uint8_t g_147528b00[];
extern uint64_t g_147528b08;
extern uint8_t g_147528d48[];
extern uint64_t g_147528d50;
extern uint8_t g_1476d5440;
extern uint8_t g_1476d5441;

void sub_141d65f10(uint32_t a1);
void sub_141d66050(void);
void sub_141d66080(void *a1);
uint64_t sub_141d660e0(void);

#ifdef __cplusplus
}
#endif
