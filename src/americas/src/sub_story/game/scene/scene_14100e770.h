#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100e780_32 s_140001440_32

struct s_14100e780_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e780_33) == 40, "");
struct s_14100e780_34 {
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e780_34) == 724, "");

extern uint64_t g_14926acc0;
extern uint32_t g_149271d10;
extern uint8_t g_14a95dff0;

int8_t sub_14100e770(void);
void sub_14100e780(void);

#ifdef __cplusplus
}
#endif
