#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14042e710_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e710_32) == 24, "");

extern uint8_t g_149271d50[];

void sub_14042e700(void);
void sub_14042e710(uint64_t a1);

#ifdef __cplusplus
}
#endif
