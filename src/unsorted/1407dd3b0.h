#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dd3b0_33 s_14001b020_1

struct s_1407dd3b0_32 {
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3b0_32) == 1088, "");

extern uint64_t g_1499ab200;

int8_t sub_1407dd3b0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
