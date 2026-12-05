#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073760_32 s_1400016d0_33
#define s_140073760_33 s_140050480_35

struct s_140073760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073760_0) == 17, "");

struct s_140073760_0;

extern uint32_t g_1499f775c;

void sub_140073760(struct s_140073760_0 *a1);

#ifdef __cplusplus
}
#endif
