#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cec40_1 s_1400016d0_33
#define s_1456cec40_34 s_1402811f0_34
#define s_1456cec40_32 s_1400019e0_34
#define s_1456cec40_33 s_14047a810_16

struct s_1456cec40_35 {
    uint8_t _pad_0x0[3280];
    uint32_t f0xcd0_32;
    uint8_t _pad_0xcd4[4];
    uint32_t f0xcd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cec40_35) == 3292, "");
#define s_1456cec40_0 class_1466b7fc0

struct class_1466b7fc0;
struct s_1400016d0_33;

extern const uint8_t g_146183430[];

void sub_1456cec40(struct class_1466b7fc0 *a1, struct s_1456cec40_1 *a2);

#ifdef __cplusplus
}
#endif
