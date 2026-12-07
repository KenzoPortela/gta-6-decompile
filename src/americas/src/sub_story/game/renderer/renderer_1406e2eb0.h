#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e2ed0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2ed0_0) == 80, "");

struct s_1406e2ed0_0;

extern uint32_t g_14999e6cc;
extern uint8_t g_14999f01c;

int32_t sub_1406e2eb0(void *a1);
int32_t sub_1406e2ed0(struct s_1406e2ed0_0 *a1);

#ifdef __cplusplus
}
#endif
