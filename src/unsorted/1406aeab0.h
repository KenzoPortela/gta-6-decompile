#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406aeae0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406aeae0_0) == 40, "");

struct s_1406aeae0_0;

extern uint64_t g_1478aeed0;

int8_t sub_1406aeab0(void);
void sub_1406aeae0(struct s_1406aeae0_0 *a1);

#ifdef __cplusplus
}
#endif
