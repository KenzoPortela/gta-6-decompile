#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdc440_32 s_1400016d0_33
#define s_140fdc440_34 s_140003c30_33
#define s_140fdc440_35 s_140003ab0_36

struct s_140fdc440_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc440_33) == 7792, "");

extern uint32_t g_146d31440;
extern uint8_t g_146d31444;

int8_t sub_140fdc430(void *a1, void *a2, void *a3);
int8_t sub_140fdc440(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
