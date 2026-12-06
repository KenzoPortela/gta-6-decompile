#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140613c50_0 s_1400016d0_33
#define s_140613c50_32 s_1400778c0_32
#define s_140613c50_33 s_140001000_32
#define s_140613c50_35 s_140001440_34

struct s_140613c50_34 {
    uint8_t _pad_0x0[3660];
    uint8_t f0xe4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c50_34) == 3661, "");

struct s_1400016d0_33;

extern uint32_t g_1499a7f48;

int8_t sub_140613c40(struct s_140613c50_0 *a1);
int8_t sub_140613c50(struct s_140613c50_0 *a1);

#ifdef __cplusplus
}
#endif
