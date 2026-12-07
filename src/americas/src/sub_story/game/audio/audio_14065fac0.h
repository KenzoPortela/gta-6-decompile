#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14065fad0_0 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[459];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fad0_0) == 480, "");

struct s_14065fad0_0;

extern uint64_t g_147bc7e88;

int8_t sub_14065fac0(void);
int8_t sub_14065fad0(struct s_14065fad0_0 *a1);

#ifdef __cplusplus
}
#endif
