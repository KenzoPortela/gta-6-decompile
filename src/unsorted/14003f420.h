#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003f430_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[648];
    uint8_t f0x6f8_8;
    uint8_t _pad_0x6f9[1];
    uint8_t f0x6fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003f430_32) == 1787, "");

extern uint64_t g_1499aad40;

void class_146186e20__vf9(void);
void sub_14003f430(void);

#ifdef __cplusplus
}
#endif
