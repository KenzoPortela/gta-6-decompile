#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e1050_32 s_140001440_32
#define s_1408e1050_34 s_140430870_37

struct s_1408e1050_33 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e1050_33) == 1016, "");

extern uint32_t g_14a945434;
extern uint8_t g_14a94add0;

int32_t sub_1408e1050(uint64_t a1);
int8_t sub_1408e10d0(void);

#ifdef __cplusplus
}
#endif
