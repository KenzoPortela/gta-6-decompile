#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140784610_0 {
    uint8_t _pad_0x0[17308];
    uint64_t f0x439c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784610_0) == 17316, "");

struct s_140784610_0;

extern uint8_t g_1487668a0[];

uint128_t sub_140784610(struct s_140784610_0 *a1);
uint128_t sub_140784630(void);

#ifdef __cplusplus
}
#endif
