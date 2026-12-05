#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14002c900_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002c900_0) == 346, "");

struct s_14002c900_0;

extern uint64_t g_1499aa7d0;
extern uint16_t g_1499aa7d8;
extern uint64_t g_1499aa7e8;

int32_t sub_14002c8b0(void);
int32_t sub_14002c900(struct s_14002c900_0 *a1);

#ifdef __cplusplus
}
#endif
