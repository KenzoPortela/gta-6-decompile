#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124e970_0 s_1402c8430_33

struct s_14124e960_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e960_1) == 72, "");

struct s_14124e960_1;
struct s_1402c8430_33;

uint64_t sub_14124e960(void *a1, struct s_14124e960_1 *a2);
void sub_14124e970(struct s_14124e970_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
