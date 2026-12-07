#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401db080_32 s_14003aff0_32
#define s_1401db080_36 s_1400019e0_34

struct s_1401db080_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401db080_33) == 106, "");
struct s_1401db080_34 {
    uint8_t _pad_0x0[3088];
    uint64_t f0xc10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401db080_34) == 3096, "");
#define s_1401db080_35 class_146628a10

extern uint8_t g_1471287f2;
extern uint8_t g_147128878[];
extern uint64_t g_1471290b0;
extern uint8_t g_14712b600;
extern uint32_t g_14a951450;
extern uint16_t g_14ab7a3fc;
extern uint8_t g_14ab7a3fe;

void sub_1401db080(void);

#ifdef __cplusplus
}
#endif
